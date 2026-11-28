/*
 * XREFs of ?_Tidy@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAXXZ @ 0x18016C1FC
 * Callers:
 *     ??1?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@QEAA@XZ @ 0x180145710 (--1-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@QEAA@XZ.c)
 *     ??1UDPEngine@@UEAA@XZ @ 0x18014FFE0 (--1UDPEngine@@UEAA@XZ.c)
 *     _std::vector_UDPEntry_std::allocator_UDPEntry___::operator__::_1_::catch$0 @ 0x180150335 (_std--vector_UDPEntry_std--allocator_UDPEntry___--operator__--_1_--catch$0.c)
 *     ?DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015A08C (-DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?DoGetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015AF54 (-DoGetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Invoke@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180163700 (-Invoke@CCHSPinyinIME_EUDPAddEditConentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801656D0 (-Invoke@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180165BB0 (-Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180169680 (-SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 * Callees:
 *     ?_Destroy@?$vector@VUDPEntry@@V?$allocator@VUDPEntry@@@std@@@std@@IEAAXPEAVUDPEntry@@0@Z @ 0x18016BC80 (-_Destroy@-$vector@VUDPEntry@@V-$allocator@VUDPEntry@@@std@@@std@@IEAAXPEAVUDPEntry@@0@Z.c)
 */

void __fastcall std::vector<UDPEntry>::_Tidy(__int64 a1)
{
  if ( *(_QWORD *)a1 )
  {
    std::vector<UDPEntry>::_Destroy(
      a1,
      *(CDisplayDataSingleton::IcmMonitorInfo **)a1,
      *(CDisplayDataSingleton::IcmMonitorInfo **)(a1 + 8));
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
