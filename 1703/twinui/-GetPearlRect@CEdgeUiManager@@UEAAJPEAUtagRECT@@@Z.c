/*
 * XREFs of ?GetPearlRect@CEdgeUiManager@@UEAAJPEAUtagRECT@@@Z @ 0x180086420
 * Callers:
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x1800A9B54 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiManager::GetPearlRect(CEdgeUiManager *this, tagRECT *pPearlRect)
{
  __int64 result; // rax

  result = 0LL;
  *pPearlRect = *(tagRECT *)&this->_spCurrentMouseInput.ptr_;
  return result;
}
