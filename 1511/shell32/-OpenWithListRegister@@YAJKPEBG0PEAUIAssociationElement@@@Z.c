/*
 * XREFs of ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x18028BD28
 * Callers:
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJE@Z @ 0x18028B2D0 (-MakeDefaultPriv@CAssocHandler@@UEAAJE@Z.c)
 * Callees:
 *     ?_AddProgidForExt@@YAXPEBG@Z @ 0x18001492C (-_AddProgidForExt@@YAXPEBG@Z.c)
 *     FreeMRUList @ 0x1800DBEF4 (FreeMRUList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     AssocKeyFromElement @ 0x1800DEDE0 (AssocKeyFromElement.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z @ 0x18028BC48 (-OpenWithListOpen@@YAJPEBGPEAPEAX@Z.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x18028DAE4 (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     IsPathInOpenWithKillList @ 0x18028E860 (IsPathInOpenWithKillList.c)
 *     DelMRUString @ 0x1805646F8 (DelMRUString.c)
 *     FindMRUStringW @ 0x1805648EC (FindMRUStringW.c)
 */

__int64 __fastcall OpenWithListRegister(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IAssociationElement *a4)
{
  int ApplicationByKeyW; // ebx
  const unsigned __int16 *FileNameW; // rsi
  __int64 v8; // rdx
  HKEY v9; // rcx
  int MRUStringW; // eax
  void *v12; // [rsp+20h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+28h] [rbp-28h] BYREF
  LPCWSTR pszPath; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  __int64 v16; // [rsp+40h] [rbp-10h]

  ApplicationByKeyW = OpenWithListOpen(a2, &v12);
  if ( ApplicationByKeyW >= 0 )
  {
    pszPath = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v15 = -1LL;
    v16 = -1LL;
    ApplicationByKeyW = (*(__int64 (__fastcall **)(struct IAssociationElement *, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)a4 + 24LL))(
                          a4,
                          33619975LL,
                          0LL,
                          &pszPath);
    if ( ApplicationByKeyW >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      if ( (unsigned int)IsPathInOpenWithKillList(FileNameW) )
      {
        ApplicationByKeyW = -2147024891;
      }
      else
      {
        hKey = 0LL;
        ApplicationByKeyW = AssocKeyFromElement(
                              (__int64 (__fastcall ***)(_QWORD, GUID *, CAssocElement **))a4,
                              v8,
                              (__int64)&hKey);
        if ( ApplicationByKeyW >= 0 )
          ApplicationByKeyW = AssocMakeApplicationByKeyW(64LL, hKey);
        v9 = hKey;
        hKey = 0LL;
        if ( v9 )
          RegCloseKey(v9);
        if ( ApplicationByKeyW >= 0 )
        {
          ApplicationByKeyW = _AddItem(v12, FileNameW);
          if ( ApplicationByKeyW >= 0 )
            goto LABEL_13;
        }
      }
      MRUStringW = FindMRUStringW(v12, FileNameW, 0LL);
      if ( MRUStringW >= 0 )
        DelMRUString(v12, (unsigned int)MRUStringW);
    }
LABEL_13:
    FreeMRUList((__int64)v12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
  _AddProgidForExt(a2);
  return (unsigned int)ApplicationByKeyW;
}
