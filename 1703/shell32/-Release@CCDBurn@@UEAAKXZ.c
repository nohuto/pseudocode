/*
 * XREFs of ?Release@CCDBurn@@UEAAKXZ @ 0x180025090
 * Callers:
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x180024D60 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     CCDBurn_CreateInstance @ 0x180024DD0 (CCDBurn_CreateInstance.c)
 *     ?Release@CCDBurn@@WBA@EAAKXZ @ 0x1801129D0 (-Release@CCDBurn@@WBA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WBI@EAAKXZ @ 0x1801129E0 (-Release@CCDBurn@@WBI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WCA@EAAKXZ @ 0x1801129F0 (-Release@CCDBurn@@WCA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WCI@EAAKXZ @ 0x180112A00 (-Release@CCDBurn@@WCI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WDA@EAAKXZ @ 0x180112A10 (-Release@CCDBurn@@WDA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WDI@EAAKXZ @ 0x180112A20 (-Release@CCDBurn@@WDI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WEA@EAAKXZ @ 0x180112A30 (-Release@CCDBurn@@WEA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WEI@EAAKXZ @ 0x180112A40 (-Release@CCDBurn@@WEI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WFA@EAAKXZ @ 0x180112A50 (-Release@CCDBurn@@WFA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WFI@EAAKXZ @ 0x180112A60 (-Release@CCDBurn@@WFI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WGA@EAAKXZ @ 0x180112A70 (-Release@CCDBurn@@WGA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WGI@EAAKXZ @ 0x180112A80 (-Release@CCDBurn@@WGI@EAAKXZ.c)
 *     ?Release@CCDBurn@@WHA@EAAKXZ @ 0x180112A90 (-Release@CCDBurn@@WHA@EAAKXZ.c)
 *     ?Release@CCDBurn@@WHI@EAAKXZ @ 0x180112AA0 (-Release@CCDBurn@@WHI@EAAKXZ.c)
 *     ??_GCBurnEventHandler@@EEAAPEAXI@Z @ 0x1801A9180 (--_GCBurnEventHandler@@EEAAPEAXI@Z.c)
 *     ??_GCEraseEventHandler@@EEAAPEAXI@Z @ 0x1801A91E0 (--_GCEraseEventHandler@@EEAAPEAXI@Z.c)
 *     ?AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1801A9300 (-AddPages@CCDBurn@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x1801A9A5C (-CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z.c)
 *     ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z @ 0x1801A9C24 (-CDBurn_GetTaskInfo@@YAJHPEAH000@Z.c)
 *     ?IsWizardUp@CCDBurn@@UEAAJXZ @ 0x1801AB8B0 (-IsWizardUp@CCDBurn@@UEAAJXZ.c)
 *     ?_BurnThread@CCDBurn@@CAKPEAX@Z @ 0x1801AE590 (-_BurnThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_EraseThread@CCDBurn@@CAKPEAX@Z @ 0x1801B11D0 (-_EraseThread@CCDBurn@@CAKPEAX@Z.c)
 *     ?_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z @ 0x1801B17C0 (-_FreeDropParams@CCDBurn@@CAXPEAUCDDROPPARAMS@@@Z.c)
 *     ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801B52F4 (-_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ @ 0x1801B6C5C (-_ShowWizardOnSeparateThread@CCDBurn@@AEAAJXZ.c)
 *     ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z @ 0x1801B84B0 (-_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z.c)
 *     ?s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801B8690 (-s_DlgProc@CCDBurn@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     SHELL32_CDBurn_Erase @ 0x180260410 (SHELL32_CDBurn_Erase.c)
 * Callees:
 *     ??_GCCDBurn@@EEAAPEAXI@Z @ 0x1800250C0 (--_GCCDBurn@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CCDBurn::Release(CCDBurn *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 32);
  if ( !v1 && this )
    CCDBurn::`scalar deleting destructor'(this, 1u);
  return v1;
}
