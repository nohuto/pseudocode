/*
 * XREFs of ?_AddEnumKeys@CRegistryVerbArray@@AEAAXPEAUHKEY__@@0@Z @ 0x180048948
 * Callers:
 *     ?AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z @ 0x180048888 (-AddKeys@CRegistryVerbArray@@QEAAIPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z @ 0x180048B70 (-_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

void __fastcall CRegistryVerbArray::_AddEnumKeys(struct _DSA **this, HKEY hKey, HKEY a3)
{
  DWORD v6; // edi
  LSTATUS i; // eax
  int j; // ebx
  struct _DSA *v9; // rcx
  int v10; // eax
  const WCHAR *ItemPtr; // rax
  DWORD cchName[4]; // [rsp+40h] [rbp-108h] BYREF
  _BYTE v13[16]; // [rsp+50h] [rbp-F8h] BYREF
  WCHAR Name[88]; // [rsp+60h] [rbp-E8h] BYREF

  memset_0(v13, 0, 0xC0uLL);
  v6 = 0;
  cchName[0] = 64;
  for ( i = RegEnumKeyExW(hKey, 0, Name, cchName, 0LL, 0LL, 0LL, 0LL);
        !i;
        i = RegEnumKeyExW(hKey, v6, Name, cchName, 0LL, 0LL, 0LL, 0LL) )
  {
    cchName[0] = 64;
    for ( j = 0; ; ++j )
    {
      v9 = *this;
      v10 = *this ? *(_DWORD *)v9 : 0;
      if ( j >= v10 )
        break;
      ItemPtr = (const WCHAR *)g_pfn_DSA_GetItemPtr(v9, j);
      if ( !StrCmpICW(Name, ItemPtr + 8) )
        goto LABEL_3;
    }
    CRegistryVerbArray::_AppendItem((CRegistryVerbArray *)this, a3, (struct REGISTRY_VERB_ITEM *)v13);
LABEL_3:
    ++v6;
  }
}
