/*
 * XREFs of ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AEAAJPEAU_FILETIME@@@Z @ 0x180031874
 * Callers:
 *     ?_Initialize@CExtensionList@@AEAAJPEBG0@Z @ 0x1800319F0 (-_Initialize@CExtensionList@@AEAAJPEBG0@Z.c)
 *     ?IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z @ 0x1805883E0 (-IsStale@CExtensionList@@UEAAJW4ExtensionListStalenessFlags@@PEAH@Z.c)
 * Callees:
 *     ?_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z @ 0x180031E30 (-_GetRegKeyLastWriteTime@@YAJPEAUHKEY__@@PEBG1W4REG_LAST_WRITE_OPTION@@PEAU_FILETIME@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F2FD0 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall CExtensionList::_GetLastExtensionCatalogWriteTime(CExtensionList *this, struct _FILETIME *a2)
{
  int v4; // edi
  __int64 v5; // r8
  bool v6; // cc
  FILETIME v7; // rax
  _QWORD v9[4]; // [rsp+30h] [rbp-20h] BYREF
  FILETIME FileTime1; // [rsp+70h] [rbp+20h] BYREF
  FILETIME FileTime2; // [rsp+80h] [rbp+30h] BYREF

  *a2 = 0LL;
  v4 = _GetRegKeyLastWriteTime(0xFFFFFFFF80000000uLL, L"Extensions\\ContractId", *((_QWORD *)this + 9), 0LL, &FileTime2);
  if ( v4 >= 0 )
  {
    v5 = *((_QWORD *)this + 9);
    memset(v9, 0, 24);
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                v9,
                L"%s\\%s",
                v5,
                L"PackageId\\DefaultBrowser_NOPUBLISHERID\\ActivatableClassId") < 0
      || (int)_GetRegKeyLastWriteTime(0xFFFFFFFF80000000uLL, L"Extensions\\ContractId", v9[0], 0LL, &FileTime1) < 0
      || (v6 = CompareFileTime(&FileTime1, &FileTime2) <= 0, v7 = FileTime1, v6) )
    {
      v7 = FileTime2;
    }
    *a2 = v7;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9);
  }
  return (unsigned int)v4;
}
