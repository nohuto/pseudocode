/*
 * XREFs of ?GetThreadDesktopName@@YAHPEAGK@Z @ 0x1805A5E28
 * Callers:
 *     ?GetDesktopUniqueName@@YAXPEBGPEAGK@Z @ 0x1805A5D50 (-GetDesktopUniqueName@@YAXPEBGPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18002CFFC (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetThreadDesktopName(char *a1)
{
  DWORD CurrentThreadId; // eax
  HDESK ThreadDesktop; // rax
  unsigned int v4; // ebx
  DWORD nLengthNeeded[4]; // [rsp+30h] [rbp-238h] BYREF
  char pvInfo[528]; // [rsp+40h] [rbp-228h] BYREF

  CurrentThreadId = GetCurrentThreadId();
  ThreadDesktop = GetThreadDesktop(CurrentThreadId);
  v4 = 0;
  if ( ThreadDesktop && GetUserObjectInformationW(ThreadDesktop, 2, pvInfo, 0x208u, nLengthNeeded) )
  {
    StringCchCopyW(a1, 260LL, pvInfo);
    return 1;
  }
  else
  {
    StringCchCopyW(a1, 260LL, (char *)&pszDefault);
  }
  return v4;
}
