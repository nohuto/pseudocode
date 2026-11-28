/*
 * XREFs of ?SHAcctAccountName2DataFileName@@YAJPEBGPEAGK@Z @ 0x1804858A0
 * Callers:
 *     SHCreateDataFileForUser @ 0x180471CD0 (SHCreateDataFileForUser.c)
 *     SHDeleteDataFileForUser @ 0x1804721D0 (SHDeleteDataFileForUser.c)
 *     SHGetPictureFromDataFileForUser @ 0x180485A94 (SHGetPictureFromDataFileForUser.c)
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18009D6AC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall SHAcctAccountName2DataFileName(char *a1, char *a2)
{
  int v3; // ebx
  PWSTR v4; // rdi
  int Error; // eax
  DWORD nSize; // [rsp+28h] [rbp-E0h] BYREF
  WCHAR Buffer[20]; // [rsp+30h] [rbp-D8h] BYREF
  WCHAR pszStart[520]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR String2[256]; // [rsp+468h] [rbp+360h] BYREF

  v3 = -2147024809;
  if ( !a1 )
    return (unsigned int)v3;
  v3 = StringCchCopyW((char *)pszStart, 513LL, a1);
  if ( v3 < 0 )
    return (unsigned int)v3;
  v4 = StrChrW(pszStart, 0x5Cu);
  if ( v4 )
  {
    v3 = StringCchCopyNW((char *)String2, 256LL, (char *)pszStart, v4 - pszStart);
    if ( v3 < 0 )
      return (unsigned int)v3;
    nSize = 16;
    if ( GetComputerNameW(Buffer, &nSize) )
    {
      if ( lstrcmpiW(Buffer, String2) )
      {
        *v4 = 43;
        goto LABEL_11;
      }
      Error = StringCchCopyW((char *)pszStart, 513LL, (char *)v4 + 2);
    }
    else
    {
      Error = ResultFromKnownLastError();
    }
    v3 = Error;
  }
LABEL_11:
  if ( v3 >= 0 )
    return (unsigned int)StringCchCopyW(a2, 260LL, (char *)pszStart);
  return (unsigned int)v3;
}
