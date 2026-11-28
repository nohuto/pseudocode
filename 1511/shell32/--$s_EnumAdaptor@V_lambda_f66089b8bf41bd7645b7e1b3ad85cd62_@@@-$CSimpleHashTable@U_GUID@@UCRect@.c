/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_f66089b8bf41bd7645b7e1b3ad85cd62_@@@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f66089b8bf41bd7645b7e1b3ad85cd62_@@AEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805CAADC
 * Callers:
 *     ?_SaveExistingCellArray@CCellArrayManager@@AEAAJXZ @ 0x1805CC614 (-_SaveExistingCellArray@CCellArrayManager@@AEAAJXZ.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBU_GUID@@AEBUCRect@Geometry@@PEAU34@@Z @ 0x1805C2ED0 (-_AddUpdateItem@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$C.c)
 */

__int64 __fastcall CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_f66089b8bf41bd7645b7e1b3ad85cd62_>(
        _QWORD *a1,
        _OWORD *a2,
        __int128 *a3)
{
  __int64 v3; // rcx
  __int128 v5; // [rsp+30h] [rbp-18h] BYREF

  v3 = *a1 + 96LL;
  v5 = *a3;
  CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
    v3,
    0,
    a2,
    &v5);
  return 1LL;
}
