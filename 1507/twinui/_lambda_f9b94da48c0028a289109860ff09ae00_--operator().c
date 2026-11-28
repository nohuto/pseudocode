/*
 * XREFs of _lambda_f9b94da48c0028a289109860ff09ae00_::operator() @ 0x1801493CC
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_f9b94da48c0028a289109860ff09ae00_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_f9b94da48c0028a289109860ff09ae00_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802F651C (--$s_EnumAdaptor@V_lambda_f9b94da48c0028a289109860ff09ae00_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 * Callees:
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x18011ED94 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 *     ??_G?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAPEAXI@Z @ 0x1802DE10C (--_G-$CSimpleHashTable@PEAVCGridTower@@_NV-$CDefaultHashPolicy@PEAVCGridTower@@@@V-$CDefaultKeyC.c)
 *     ?GetTowers@CGridGroup@@QEBAJPEAV?$CSet@PEAVCGridTower@@@@@Z @ 0x1802E6C08 (-GetTowers@CGridGroup@@QEBAJPEAV-$CSet@PEAVCGridTower@@@@@Z.c)
 *     ??$Enumerate@PEAVCGridTower@@_NV_lambda_cbc68e358e2da0e2bca33ccfddea59e4_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@PEAVCGridTower@@_NV?$CDefaultHashPolicy@PEAVCGridTower@@@@V?$CDefaultKeyCompare@PEAVCGridTower@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_cbc68e358e2da0e2bca33ccfddea59e4_@@@Z @ 0x1802F63E8 (--$Enumerate@PEAVCGridTower@@_NV_lambda_cbc68e358e2da0e2bca33ccfddea59e4_@@@SimpleHashTableHelpe.c)
 */

bool __fastcall lambda_f9b94da48c0028a289109860ff09ae00_::operator()(
        __int64 a1,
        __int64 a2,
        struct DirectUI::Element *a3)
{
  __int64 v5; // rcx
  bool v6; // bl
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0LL;
  **(_DWORD **)a1 = CGridGroup::GetTowers(a3, &v9);
  if ( **(int **)a1 >= 0
    && a3 == _FindAncestorElement(*(struct DirectUI::Element **)(a1 + 16), CGridGroup::s_pClassInfo) )
  {
    v5 = v9;
    if ( !v9 )
      goto LABEL_6;
    v8 = *(_OWORD *)(a1 + 24);
    SimpleHashTableHelpers::Enumerate<CGridTower *,bool,_lambda_cbc68e358e2da0e2bca33ccfddea59e4_>(v9, &v8);
  }
  v5 = v9;
LABEL_6:
  v6 = **(_DWORD **)a1 >= 0;
  if ( v5 )
    CSimpleHashTable<CGridTower *,bool,CDefaultHashPolicy<CGridTower *>,CDefaultKeyCompare<CGridTower *>,CDefaultResizePolicy,CDefaultRehashPolicy>::`scalar deleting destructor'();
  return v6;
}
