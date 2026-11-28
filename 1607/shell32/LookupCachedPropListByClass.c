/*
 * XREFs of LookupCachedPropListByClass @ 0x18018CF0C
 * Callers:
 *     ?GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180172850 (-GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_.c)
 * Callees:
 *     InitPropVariantFromStringEx @ 0x180123EA0 (InitPropVariantFromStringEx.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_LookupFileClassString@@YAJPEBGHPEAGK@Z @ 0x18044DE24 (-_LookupFileClassString@@YAJPEBGHPEAGK@Z.c)
 */

__int64 __fastcall LookupCachedPropListByClass(const unsigned __int16 *a1, __int64 a2, PROPVARIANT *a3)
{
  unsigned int v4; // ebx
  __int64 v6; // rax
  __int64 v7; // rax
  int v8; // edx
  unsigned __int16 v9[304]; // [rsp+20h] [rbp-278h] BYREF

  *(_QWORD *)&a3->vt = 0LL;
  v4 = -2147467263;
  a3->hVal.QuadPart = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( *(_DWORD *)(a2 + 16) == 3 )
  {
    v6 = *(_QWORD *)&PKEY_PropList_TileInfo.fmtid.Data1 - *(_QWORD *)a2;
    if ( *(_QWORD *)&PKEY_PropList_TileInfo.fmtid.Data1 == *(_QWORD *)a2 )
      v6 = *(_QWORD *)PKEY_PropList_TileInfo.fmtid.Data4 - *(_QWORD *)(a2 + 8);
    if ( !v6 )
    {
      v8 = 1;
      goto LABEL_12;
    }
  }
  if ( *(_DWORD *)(a2 + 16) == 9 )
  {
    v7 = *(_QWORD *)&PKEY_PropList_ExtendedTileInfo.fmtid.Data1 - *(_QWORD *)a2;
    if ( *(_QWORD *)&PKEY_PropList_ExtendedTileInfo.fmtid.Data1 == *(_QWORD *)a2 )
      v7 = *(_QWORD *)PKEY_PropList_ExtendedTileInfo.fmtid.Data4 - *(_QWORD *)(a2 + 8);
    if ( !v7 )
    {
      v8 = 2;
LABEL_12:
      if ( (int)_LookupFileClassString(a1, v8, v9, 0x12Cu) >= 0 )
        return (unsigned int)InitPropVariantFromStringEx(v9, 8LL, a3);
    }
  }
  return v4;
}
