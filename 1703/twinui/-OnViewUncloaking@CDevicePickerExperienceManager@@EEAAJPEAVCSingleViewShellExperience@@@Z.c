/*
 * XREFs of ?OnViewUncloaking@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180264EF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1801DEF70 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1801DEF90 (WPP_SF_d.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::OnViewUncloaking(
        CDevicePickerExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  PVOID *v3; // rcx
  unsigned int v4; // ebx

  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, WPP_cc1147cba3da365843c5f73743337039_Traceguids);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  v4 = LOBYTE(this->_viewExperience._tokenTest.value) == 0 ? 0x80004005 : 0;
  if ( v3 != &WPP_GLOBAL_Control && (*((_BYTE *)v3 + 28) & 8) != 0 && *((_BYTE *)v3 + 25) >= 4u )
    WPP_SF_d((unsigned __int64)v3[2], 0x1Du, WPP_cc1147cba3da365843c5f73743337039_Traceguids, v4);
  return v4;
}
