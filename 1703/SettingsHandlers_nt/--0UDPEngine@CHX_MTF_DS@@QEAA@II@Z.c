/*
 * XREFs of ??0UDPEngine@CHX_MTF_DS@@QEAA@II@Z @ 0x18012C48C
 * Callers:
 *     ?DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18013C238 (-DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?DoGetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18013D968 (-DoGetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?DoGetValue@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18013F098 (-DoGetValue@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014C170 (-Invoke@CCHSPinyinIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014E950 (-Invoke@CCHSPinyinIME_EUDPClearButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18014EF50 (-Invoke@CCHSPinyinIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180150350 (-Invoke@CCHSWubiIME_EUDPAddEditContentButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180152AF0 (-Invoke@CCHSWubiIME_EUDPClearButton@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801530E0 (-Invoke@CCHSWubiIME_EUDPDeleteSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?SetProperty@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180155CE0 (-SetProperty@CCHSPinyinIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     ?SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180156C10 (-SetProperty@CCHSPinyinIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUI.c)
 *     ?SetProperty@CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180158B90 (-SetProperty@CCHSWubiIME_EUDPExportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 *     ?SetProperty@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180159C60 (-SetProperty@CCHSWubiIME_EUDPImportTextBox@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIIn.c)
 * Callees:
 *     ??0UDPMacro@CHX_MTF_DS@@QEAA@XZ @ 0x18012C5F0 (--0UDPMacro@CHX_MTF_DS@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
CHX_MTF_DS::UDPEngine *__fastcall CHX_MTF_DS::UDPEngine::UDPEngine(CHX_MTF_DS::UDPEngine *this)
{
  *(_QWORD *)this = &CHX_MTF_DS::UDPEngine::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  CHX_MTF_DS::UDPMacro::UDPMacro((CHX_MTF_DS::UDPEngine *)((char *)this + 32));
  *((_DWORD *)this + 12) = 3;
  *((_BYTE *)this + 52) = 0;
  *((_QWORD *)this + 10) = 7LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_WORD *)this + 28) = 0;
  *((_QWORD *)this + 14) = 7LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_WORD *)this + 44) = 0;
  return this;
}
