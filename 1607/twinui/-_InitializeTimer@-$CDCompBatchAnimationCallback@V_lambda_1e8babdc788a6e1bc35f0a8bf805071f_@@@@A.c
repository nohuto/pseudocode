/*
 * XREFs of ?_InitializeTimer@?$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@AEAAJXZ @ 0x180533A70
 * Callers:
 *     ?OnBeginBatchUpdate@?$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@@UEAAXXZ @ 0x180531260 (-OnBeginBatchUpdate@-$CDCompBatchAnimationCallback@V_lambda_1e8babdc788a6e1bc35f0a8bf805071f_@@@.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompBatchAnimationCallback<_lambda_1e8babdc788a6e1bc35f0a8bf805071f_>::_InitializeTimer(
        __int64 *a1)
{
  int Error; // ebx
  HWND v3; // rdi
  signed int LastError; // eax
  __int64 v5; // rax

  Error = 0;
  if ( !a1[4] )
  {
    v3 = (HWND)SHCreateWorkerWindowW(
                 CDCompBatchAnimationCallback<_lambda_1e8babdc788a6e1bc35f0a8bf805071f_>::s_TimerWndProc,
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
        v5 = *a1;
        a1[4] = (__int64)v3;
        (*(void (__fastcall **)(__int64 *))(v5 + 8))(a1);
      }
    }
  }
  return (unsigned int)Error;
}
