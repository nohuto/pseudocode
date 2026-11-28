/*
 * XREFs of CachePropListByClass @ 0x180243A54
 * Callers:
 *     ?_GetAssocKeyValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180096F6C (-_GetAssocKeyValue@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_tagpropertykey@@PEAHP.c)
 * Callees:
 *     ?_SetFileClassString@@YAXPEBGH0@Z @ 0x1800BB2BC (-_SetFileClassString@@YAXPEBGH0@Z.c)
 */

void __fastcall CachePropListByClass(unsigned __int16 *a1, __int64 a2, const PROPVARIANT *a3)
{
  __int64 v4; // rax
  const unsigned __int16 *v5; // rax
  int v6; // edx
  __int64 v7; // rax

  if ( a3->vt == 31 || a3->vt == 8 )
  {
    if ( *(_DWORD *)(a2 + 16) == 3 )
    {
      v4 = *(_QWORD *)&PKEY_PropList_TileInfo.fmtid.Data1 - *(_QWORD *)a2;
      if ( *(_QWORD *)&PKEY_PropList_TileInfo.fmtid.Data1 == *(_QWORD *)a2 )
        v4 = *(_QWORD *)PKEY_PropList_TileInfo.fmtid.Data4 - *(_QWORD *)(a2 + 8);
      if ( !v4 )
      {
        v5 = PropVariantToStringWithDefault(a3, &pvParam);
        v6 = 1;
LABEL_13:
        _SetFileClassString(a1, v6, v5);
        return;
      }
    }
    if ( *(_DWORD *)(a2 + 16) == 9 )
    {
      v7 = *(_QWORD *)&PKEY_PropList_ExtendedTileInfo.fmtid.Data1 - *(_QWORD *)a2;
      if ( *(_QWORD *)&PKEY_PropList_ExtendedTileInfo.fmtid.Data1 == *(_QWORD *)a2 )
        v7 = *(_QWORD *)PKEY_PropList_ExtendedTileInfo.fmtid.Data4 - *(_QWORD *)(a2 + 8);
      if ( !v7 )
      {
        v5 = PropVariantToStringWithDefault(a3, &pvParam);
        v6 = 2;
        goto LABEL_13;
      }
    }
  }
}
