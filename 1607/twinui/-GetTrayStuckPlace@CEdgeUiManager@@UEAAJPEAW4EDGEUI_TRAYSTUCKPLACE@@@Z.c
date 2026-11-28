/*
 * XREFs of ?GetTrayStuckPlace@CEdgeUiManager@@UEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x18006FCB0
 * Callers:
 *     ?v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z @ 0x18000AC10 (-v_HitCornerOrEdge@CTaskbarInvoker@@MEAAJUtagPOINT@@_N@Z.c)
 *     _lambda_966c0b4f1848ce29094a00c512e38a6f_::operator() @ 0x18003493C (_lambda_966c0b4f1848ce29094a00c512e38a6f_--operator().c)
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z @ 0x1800719B0 (-Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z.c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x1800CE618 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     ?GetMonitorInformation@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N@Z @ 0x1800F5FE4 (-GetMonitorInformation@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAUtagRECT@@11PEAW4EDGEU.c)
 *     ?GetStuckPlace@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z @ 0x1800F6250 (-GetStuckPlace@CCortanaExperienceManager@@AEAAJPEAUHMONITOR__@@PEAW4EDGEUI_TRAYSTUCKPLACE@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEdgeUiManager::GetTrayStuckPlace(CEdgeUiManager *this, enum EDGEUI_TRAYSTUCKPLACE *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 102);
  return 0LL;
}
