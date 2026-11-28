/*
 * XREFs of CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::_InitializeTimer @ 0x18046B254
 * Callers:
 *     CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::OnBeginBatchUpdate @ 0x180468AA0 (CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___--OnBeginBatchUpdate.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::_InitializeTimer(
        __int64 *a1)
{
  signed int Error; // ebx
  HWND v3; // rdi
  signed int LastError; // eax
  __int64 v5; // rax

  Error = 0;
  if ( !a1[4] )
  {
    v3 = (HWND)SHCreateWorkerWindowW(
                 CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::s_TimerWndProc,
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
