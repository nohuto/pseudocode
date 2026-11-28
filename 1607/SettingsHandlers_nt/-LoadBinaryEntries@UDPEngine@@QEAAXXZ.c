/*
 * XREFs of ?LoadBinaryEntries@UDPEngine@@QEAAXXZ @ 0x180173234
 * Callers:
 *     ?DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015A08C (-DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?DoGetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015AF54 (-DoGetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Invoke@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180163700 (-Invoke@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801656D0 (-Invoke@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180165BB0 (-Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180169680 (-SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 * Callees:
 *     ?clear@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAAXXZ @ 0x18016C23C (-clear@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@QEAAXXZ.c)
 *     ??$_Transform@PEAPEAUUDPLexTerm@@V?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@std@@V_lambda_fd85a9d5a02ca8e64cc935e7215b1e82_@@@std@@YA?AV?$back_insert_iterator@V?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@@0@PEAPEAUUDPLexTerm@@0V10@V_lambda_fd85a9d5a02ca8e64cc935e7215b1e82_@@@Z @ 0x180171E90 (--$_Transform@PEAPEAUUDPLexTerm@@V-$back_insert_iterator@V-$vector@VUDPEntry@@V-$allocator@VUDPE.c)
 *     ?reserve@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAAX_K@Z @ 0x180173BA0 (-reserve@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@QEAAX_K@Z.c)
 */

void __fastcall UDPEngine::LoadBinaryEntries(CDisplayDataSingleton::IcmMonitorInfo **this)
{
  _QWORD *v1; // rsi
  __int64 i; // rbp
  CDisplayDataSingleton::IcmMonitorInfo *v4; // rdx
  CDisplayDataSingleton::IcmMonitorInfo *v5; // r8
  _QWORD *v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = this + 4;
  std::vector<UDPEntry>::clear(this + 4);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 40); i = (unsigned int)(i + 1) )
  {
    std::vector<UDPEntry>::reserve(v1, *((unsigned int *)this + i + 22) + (v1[1] - *v1) / 104LL);
    v4 = this[i + 9];
    v5 = (CDisplayDataSingleton::IcmMonitorInfo *)((char *)v4 + 8 * *((unsigned int *)this + i + 22));
    if ( v4 == v5 )
      v6 = v1;
    else
      std::_Transform<UDPLexTerm * *,std::back_insert_iterator<std::vector<UDPEntry>>,_lambda_fd85a9d5a02ca8e64cc935e7215b1e82_>(
        &v6,
        v4,
        v5,
        (__int64)v1,
        this);
  }
  (*((void (__fastcall **)(CDisplayDataSingleton::IcmMonitorInfo **, _QWORD *))*this + 6))(this, v1);
}
