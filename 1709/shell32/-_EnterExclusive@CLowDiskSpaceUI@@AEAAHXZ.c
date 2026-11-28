/*
 * XREFs of ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ @ 0x180203FB0
 * Callers:
 *     ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z @ 0x180204310 (-s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180042340 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHCreateSharedMutex @ 0x18008F898 (SHCreateSharedMutex.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CLowDiskSpaceUI::_EnterExclusive(CLowDiskSpaceUI *this)
{
  HANDLE *v1; // rdi
  unsigned int v2; // ebx
  __int64 v3; // rcx
  unsigned __int16 v5[32]; // [rsp+20h] [rbp-58h] BYREF

  v1 = (HANDLE *)((char *)this + 24);
  v2 = 0;
  if ( *((_QWORD *)this + 3)
    || (StringCchPrintfW(v5, 32LL, L"LowDiskOn%C", *((unsigned __int16 *)this + 6)), SHCreateSharedMutex(v3, v5, v1),
                                                                                     *v1) )
  {
    if ( !WaitForSingleObject(*v1, 0) )
      return 1;
  }
  return v2;
}
