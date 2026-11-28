/*
 * XREFs of ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802422E8
 * Callers:
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x180241900 (-MakeDefaultPriv@CAssocHandler@@UEAAJW4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 * Callees:
 *     AssocKeyFromElement @ 0x180048420 (AssocKeyFromElement.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     FreeMRUList @ 0x1800EF53C (FreeMRUList.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z @ 0x180242210 (-OpenWithListOpen@@YAJPEBGPEAPEAX@Z.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x18024367C (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?_AddProgidForExt@@YAXPEBG@Z @ 0x1802436F0 (-_AddProgidForExt@@YAXPEBG@Z.c)
 *     IsPathInOpenWithKillList @ 0x180244EE8 (IsPathInOpenWithKillList.c)
 *     DelMRUString @ 0x1804B34AC (DelMRUString.c)
 *     FindMRUStringW @ 0x1804B3664 (FindMRUStringW.c)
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
  void *v12; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h]

  ApplicationByKeyW = OpenWithListOpen(a2, (__int64 (__fastcall **)(__int64))&v12);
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
