/*
 * XREFs of ?Release@CCDBurn@@UEAAKXZ @ 0x1800CA710
 * Callers:
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x1800CA3A8 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     CCDBurn_CreateInstance @ 0x1800CA420 (CCDBurn_CreateInstance.c)
 *     ?Release@CCDBurn@@WBA@EAAKXZ @ 0x180175820 (-Release@CCDBurn@@WBA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WBI@EAAKXZ @ 0x180175830 (-Release@CCDBurn@@WBI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WCA@EAAKXZ @ 0x180175840 (-Release@CCDBurn@@WCA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WCI@EAAKXZ @ 0x180175850 (-Release@CCDBurn@@WCI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WDA@EAAKXZ @ 0x180175860 (-Release@CCDBurn@@WDA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WDI@EAAKXZ @ 0x180175870 (-Release@CCDBurn@@WDI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WEA@EAAKXZ @ 0x180175880 (-Release@CCDBurn@@WEA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WEI@EAAKXZ @ 0x180175890 (-Release@CCDBurn@@WEI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WFA@EAAKXZ @ 0x1801758A0 (-Release@CCDBurn@@WFA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WFI@EAAKXZ @ 0x1801758B0 (-Release@CCDBurn@@WFI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WGA@EAAKXZ @ 0x1801758C0 (-Release@CCDBurn@@WGA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WGI@EAAKXZ @ 0x1801758D0 (-Release@CCDBurn@@WGI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WHA@EAAKXZ @ 0x1801758E0 (-Release@CCDBurn@@WHA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WHI@EAAKXZ @ 0x1801758F0 (-Release@CCDBurn@@WHI@EAAKXZ.c)
 *     ??_GCBurnEventHandler@@EEAAPEAXI@Z @ 0x18022A6C0 (--_GCBurnEventHandler@@EEAAPEAXI@Z.c)
 *     ??_GCEraseEventHandler@@EEAAPEAXI@Z @ 0x18022A730 (--_GCEraseEventHandler@@EEAAPEAXI@Z.c)
 *     ?AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18022A860 (-AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x18022AD3C (-CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z.c)
 *     ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z @ 0x18022AF10 (-CDBurn_GetTaskInfo@@YAJHPEAH000@Z.c)
 *     ?IsWizardUp@CCDBurn@@UEAAJXZ @ 0x18022C730 (-IsWizardUp@CCDBurn@@UEAAJXZ.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x18022EFB0 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z @ 0x180231DE0 (-_EraseThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z @ 0x180232430 (-_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z.c)
 *     ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180236144 (-_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ @ 0x180237BD4 (-_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ.c)
 *     ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z @ 0x180239530 (-_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z.c)
 *     ?s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1802396E0 (-s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     SHELL32_CDBurn_Erase @ 0x1802C0B00 (SHELL32_CDBurn_Erase.c)
 * Callees:
 *     ??_GCCDBurn@@EEAAPEAXI@Z @ 0x1800CA750 (--_GCCDBurn@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCDBurn::Release(CCDBurn *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 32);
  if ( !v1 && this )
    CCDBurn::`scalar deleting destructor'(this, 1u);
  return v1;
}
