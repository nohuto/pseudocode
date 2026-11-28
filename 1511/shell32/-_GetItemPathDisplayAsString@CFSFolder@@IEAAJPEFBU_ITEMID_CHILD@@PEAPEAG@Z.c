/*
 * XREFs of ?_GetItemPathDisplayAsString@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x180427D40
 * Callers:
 *     ?_GetItemPathDisplay@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180427CF0 (-_GetItemPathDisplay@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@.c)
 *     ?_GetItemPathDisplayNarrow@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180427E30 (-_GetItemPathDisplayNarrow@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVAR.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1800E20B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ @ 0x18021B774 (-_EnsureItemFolderPathDisplay@CFSFolder@@IEAAJXZ.c)
 *     ?_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z @ 0x18021B798 (-_GetNormalDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@KW4FSIS_UINAME_OPTIONS@@PEAGI@Z.c)
 *     ?_PathAppend@@YAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEBG@Z @ 0x18042B9DC (-_PathAppend@@YAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PE.c)
 */

__int64 __fastcall CFSFolder::_GetItemPathDisplayAsString(
        unsigned __int16 **this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 **a3)
{
  int NormalDisplayName; // ebx
  __int64 v7; // rdx
  unsigned __int16 *v8; // rax
  unsigned __int16 *v10; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h]
  __int64 v12; // [rsp+40h] [rbp-C0h]
  char v13[528]; // [rsp+50h] [rbp-B0h] BYREF

  *a3 = 0LL;
  NormalDisplayName = CFSFolder::_EnsureItemFolderPathDisplay(this);
  if ( NormalDisplayName >= 0 )
  {
    v7 = (__int64)this[58];
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    NormalDisplayName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                          (__int64 *)&v10,
                          v7);
    if ( NormalDisplayName >= 0 )
    {
      NormalDisplayName = CFSFolder::_GetNormalDisplayName((CFSFolder *)this, a2, 0, 1u, v13);
      if ( NormalDisplayName >= 0 )
      {
        NormalDisplayName = _PathAppend(&v10, v13);
        if ( NormalDisplayName >= 0 )
        {
          v8 = v10;
          v10 = 0LL;
          v12 = 0LL;
          v11 = 0LL;
          *a3 = v8;
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  }
  return (unsigned int)NormalDisplayName;
}
