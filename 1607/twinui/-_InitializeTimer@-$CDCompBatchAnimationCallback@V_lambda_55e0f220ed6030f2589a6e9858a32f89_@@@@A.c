/*
 * XREFs of ?_InitializeTimer@?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@AEAAJXZ @ 0x1800136E8
 * Callers:
 *     ?OnBeginBatchUpdate@?$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@@UEAAXXZ @ 0x1800137C0 (-OnBeginBatchUpdate@-$CDCompBatchAnimationCallback@V_lambda_55e0f220ed6030f2589a6e9858a32f89_@@@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::_InitializeTimer(
        __int64 *a1)
{
  signed int Error; // ebx
  HWND v3; // rdi
  __int64 v4; // rax
  signed int LastError; // eax

  Error = 0;
  if ( !a1[5] )
  {
    v3 = (HWND)SHCreateWorkerWindowW(
                 CDCompBatchAnimationCallback<_lambda_55e0f220ed6030f2589a6e9858a32f89_>::s_TimerWndProc,
                 -3LL,
                 0LL,
                 0LL,
                 0LL,
                 a1);
    if ( v3 || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( !SetTimer(v3, 0x64uLL, 0x3E8u, 0LL) )
      {
        LastError = GetLastError();
        Error = LastError;
        if ( LastError > 0 )
          Error = (unsigned __int16)LastError | 0x80070000;
      }
      if ( Error < 0 )
      {
        if ( v3 )
          DestroyWindow(v3);
      }
      else
      {
        v4 = *a1;
        a1[5] = (__int64)v3;
        (*(void (__fastcall **)(__int64 *))(v4 + 8))(a1);
      }
    }
  }
  return (unsigned int)Error;
}
