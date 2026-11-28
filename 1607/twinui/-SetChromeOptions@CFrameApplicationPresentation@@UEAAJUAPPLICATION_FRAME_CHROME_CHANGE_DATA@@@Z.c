/*
 * XREFs of ?SetChromeOptions@CFrameApplicationPresentation@@UEAAJUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@@Z @ 0x180036860
 * Callers:
 *     ?SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPDATE@@PEAUIApplicationViewTitlebarConfiguration@@W4SET_IMM_APP_POS@@W4SESSION_IDLE_STATE@@PEAPEAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@W4APPLICATION_VIEW_CLOAK_TYPE@@W4ZBID@@@Z @ 0x180097CA0 (-SetViewPosition@CImmersiveApp@@UEAAJPEAUIApplicationViewPosition@@PEBUAPPLICATION_VIEW_DATA_UPD.c)
 * Callees:
 *     ??$_AddTaskToQueue@V_lambda_65ca3cecf2d1b26929b96e0e5f93e4d8_@@@CFrameApplicationPresentation@@AEAAJV_lambda_65ca3cecf2d1b26929b96e0e5f93e4d8_@@@Z @ 0x180036954 (--$_AddTaskToQueue@V_lambda_65ca3cecf2d1b26929b96e0e5f93e4d8_@@@CFrameApplicationPresentation@@A.c)
 */

__int64 __fastcall CFrameApplicationPresentation::SetChromeOptions(__int64 a1, __int64 a2)
{
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = a2;
  v3[1] = a1;
  return CFrameApplicationPresentation::_AddTaskToQueue<_lambda_65ca3cecf2d1b26929b96e0e5f93e4d8_>(a1, v3);
}
