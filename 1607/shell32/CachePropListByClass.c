/*
 * XREFs of CachePropListByClass @ 0x18018CE94
 * Callers:
 *     ?GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180172850 (-GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_.c)
 * Callees:
 *     ?_SetFileClassString@@YAXPEBGH0@Z @ 0x18010C054 (-_SetFileClassString@@YAXPEBGH0@Z.c)
 */

void __fastcall CachePropListByClass(unsigned __int16 *a1, __int64 a2, const PROPVARIANT *a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  const unsigned __int16 *v6; // rax
  int v7; // edx

  if ( a3->vt == 31 || a3->vt == 8 )
  {
    if ( *(_DWORD *)(a2 + 16) == 3 )
    {
      v4 = *(_QWORD *)&PKEY_PropList_TileInfo.fmtid.Data1 - *(_QWORD *)a2;
      if ( *(_QWORD *)&PKEY_PropList_TileInfo.fmtid.Data1 == *(_QWORD *)a2 )
        v4 = *(_QWORD *)PKEY_PropList_TileInfo.fmtid.Data4 - *(_QWORD *)(a2 + 8);
      if ( !v4 )
      {
        v6 = PropVariantToStringWithDefault(a3, &pszPath);
        v7 = 1;
LABEL_14:
        _SetFileClassString(a1, v7, v6);
        return;
      }
    }
    if ( *(_DWORD *)(a2 + 16) == 9 )
    {
      v5 = *(_QWORD *)&PKEY_PropList_ExtendedTileInfo.fmtid.Data1 - *(_QWORD *)a2;
      if ( *(_QWORD *)&PKEY_PropList_ExtendedTileInfo.fmtid.Data1 == *(_QWORD *)a2 )
        v5 = *(_QWORD *)PKEY_PropList_ExtendedTileInfo.fmtid.Data4 - *(_QWORD *)(a2 + 8);
      if ( !v5 )
      {
        v6 = PropVariantToStringWithDefault(a3, &pszPath);
        v7 = 2;
        goto LABEL_14;
      }
    }
  }
}
