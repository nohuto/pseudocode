/*
 * XREFs of ?_LookupFileClassKnownHandler@CFileSysItemString@@IEAAJW4KNOWNHANDLERTYPE@@PEAU_GUID@@PEAW4HANDLERFLAGS@@@Z @ 0x180106EE4
 * Callers:
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x180174C8C (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 *     ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18019A040 (-GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18019A8F0 (-GetAttributesOf@CFSFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x18019C500 (-_Bind@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     LookupFileClassHandler @ 0x180108EF0 (LookupFileClassHandler.c)
 *     ?FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ @ 0x180174738 (-FileHasPlaceholderReparsePointTag@CFileSysItemString@@QEBA_NXZ.c)
 *     ?Class@CFileSysItemString@@UEAAPEBGXZ @ 0x180175750 (-Class@CFileSysItemString@@UEAAPEBGXZ.c)
 */

__int64 __fastcall CFileSysItemString::_LookupFileClassKnownHandler(
        __int64 a1,
        unsigned int a2,
        GUID *a3,
        unsigned int *a4)
{
  unsigned int v7; // r10d
  const unsigned __int16 *v8; // rax
  unsigned int v10; // r11d
  GUID v11; // xmm0

  if ( a4 )
    *a4 = 0;
  v7 = -2147467259;
  if ( *(_WORD *)(a1 + 24) )
    return v7;
  if ( a2 - 1 <= 1 )
  {
    if ( CFileSysItemString::FileHasPlaceholderReparsePointTag((CFileSysItemString *)a1) )
    {
      v11 = CLSID_FilePlaceholderThumbnailProvider;
    }
    else
    {
      if ( a2 != 2 )
        goto LABEL_5;
      if ( *(_DWORD *)(a1 + 1172) == v10 )
        goto LABEL_6;
      v11 = (GUID)xmmword_18061D508;
    }
    *a3 = v11;
    *a4 = v10;
    return v10;
  }
LABEL_5:
  if ( a2 )
  {
LABEL_6:
    v8 = CFileSysItemString::Class((CFileSysItemString *)a1);
    return (unsigned int)LookupFileClassHandler(v8, a2, a3, a4);
  }
  return v7;
}
