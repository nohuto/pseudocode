/*
 * XREFs of ?GetItemPath@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x180537D20
 * Callers:
 *     ?get_OfflineStatus@CFolder@@UEAAJPEAJ@Z @ 0x180538EA0 (-get_OfflineStatus@CFolder@@UEAAJPEAJ@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_VerifyUNC@@YAHPEAGK@Z @ 0x180538DE8 (-_VerifyUNC@@YAHPEAGK@Z.c)
 */

__int64 __fastcall GetItemPath(LPCITEMIDLIST pidl, char *lpRemoteName)
{
  int v4; // esi
  unsigned int v5; // edx
  unsigned int v6; // edx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-248h] BYREF
  __int64 v9; // [rsp+38h] [rbp-240h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-238h] BYREF

  v4 = -2147467259;
  if ( SHGetPathFromIDListEx(pidl, pszPath, 0x104u, 2) )
  {
    v4 = StringCchCopyW(lpRemoteName, 260LL, (char *)pszPath);
    if ( v4 >= 0 )
    {
      if ( (unsigned int)_VerifyUNC((LPWSTR)lpRemoteName, v5) )
      {
        return 0;
      }
      else if ( SHBindToObject(0LL, pidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)SecuritySet) >= 0 )
      {
        if ( (***(int (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet)(
               *(_QWORD *)SecuritySet,
               &GUID_000214f9_0000_0000_c000_000000000046,
               &v9) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, char *, __int64, _QWORD, _DWORD))(*(_QWORD *)v9 + 24LL))(
                 v9,
                 lpRemoteName,
                 260LL,
                 0LL,
                 0) >= 0
            && (unsigned int)_VerifyUNC((LPWSTR)lpRemoteName, v6) )
          {
            v4 = 0;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
    }
  }
  return (unsigned int)v4;
}
