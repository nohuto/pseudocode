/*
 * XREFs of ?_DisplaceTilesByResult@CAdjacentDisplacementHandler@@AEAAJUCRect@Geometry@@UDisplaceResult@1@@Z @ 0x1805C469C
 * Callers:
 *     ?DisplaceItemsFromRect@CAdjacentDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C4270 (-DisplaceItemsFromRect@CAdjacentDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1?$CSet@U_GUID@@@@QEAA@XZ @ 0x1805BE374 (--1-$CSet@U_GUID@@@@QEAA@XZ.c)
 *     ??$Enumerate@U_GUID@@_NV_lambda_28dcea61f1b60f486e9b0b9ae3c07023_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@U_GUID@@_NV?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_28dcea61f1b60f486e9b0b9ae3c07023_@@@Z @ 0x1805C3968 (--$Enumerate@U_GUID@@_NV_lambda_28dcea61f1b60f486e9b0b9ae3c07023_@@@SimpleHashTableHelpers@@YA_N.c)
 *     ?_IgnoreTiles@CAdjacentDisplacementHandler@@AEAAJAEAV?$CSet@U_GUID@@@@@Z @ 0x1805C48A4 (-_IgnoreTiles@CAdjacentDisplacementHandler@@AEAAJAEAV-$CSet@U_GUID@@@@@Z.c)
 *     ?_StopIgnoringTiles@CAdjacentDisplacementHandler@@AEAAXAEAV?$CSet@U_GUID@@@@@Z @ 0x1805C48E8 (-_StopIgnoringTiles@CAdjacentDisplacementHandler@@AEAAXAEAV-$CSet@U_GUID@@@@@Z.c)
 */

__int64 __fastcall CAdjacentDisplacementHandler::_DisplaceTilesByResult(__int64 a1, __int128 *a2, __int64 a3)
{
  __int64 v3; // rdi
  __int128 v5; // xmm0
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-50h] BYREF
  __int64 v10; // [rsp+28h] [rbp-48h] BYREF
  __int128 v11; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h]
  __int128 v13; // [rsp+50h] [rbp-20h] BYREF
  __int64 v14; // [rsp+60h] [rbp-10h]

  v3 = *(_QWORD *)(a1 + 16);
  v5 = *a2;
  v10 = 0LL;
  v11 = v5;
  v9 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64 *))(*(_QWORD *)v3 + 96LL))(v3, &v11, &v10);
  if ( v9 >= 0 )
  {
    v9 = CAdjacentDisplacementHandler::_IgnoreTiles(a1, &v10);
    if ( v9 >= 0 )
    {
      *(_QWORD *)&v11 = &v9;
      *((_QWORD *)&v11 + 1) = a1;
      v12 = a3;
      if ( v10 )
      {
        v13 = v11;
        v14 = v12;
        SimpleHashTableHelpers::Enumerate<_GUID,bool,_lambda_28dcea61f1b60f486e9b0b9ae3c07023_>(v10, (__int64)&v13);
      }
    }
  }
  CAdjacentDisplacementHandler::_StopIgnoringTiles(a1, &v10);
  v7 = v9;
  CSet<_GUID>::~CSet<_GUID>((void **)&v10);
  return v7;
}
