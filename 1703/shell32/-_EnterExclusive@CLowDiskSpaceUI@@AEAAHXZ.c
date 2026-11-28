/*
 * XREFs of ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ @ 0x180203184
 * Callers:
 *     ?s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z @ 0x180203360 (-s_ThreadProc@CLowDiskSpaceUI@@CAKPEAX@Z.c)
 * Callees:
 *     SHCreateSharedMutex @ 0x180025240 (SHCreateSharedMutex.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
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
