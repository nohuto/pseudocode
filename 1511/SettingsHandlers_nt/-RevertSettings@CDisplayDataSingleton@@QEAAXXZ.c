/*
 * XREFs of ?RevertSettings@CDisplayDataSingleton@@QEAAXXZ @ 0x1800C5AA0
 * Callers:
 *     ?SetProperty@CDisplayDialogLauncher@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C6810 (-SetProperty@CDisplayDialogLauncher@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectab.c)
 * Callees:
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C9590 (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?CcdSetDisplayConfig@@YAJIQEBUDISPLAYCONFIG_PATH_INFO@@IPEAUDISPLAYCONFIG_MODE_INFO@@I@Z @ 0x18020E468 (-CcdSetDisplayConfig@@YAJIQEBUDISPLAYCONFIG_PATH_INFO@@IPEAUDISPLAYCONFIG_MODE_INFO@@I@Z.c)
 */

void __fastcall CDisplayDataSingleton::RevertSettings(CDisplayDataSingleton *this)
{
  LOWORD(dword_1803A1C18) = 0;
  CcdSetDisplayConfig(
    *((_DWORD *)qword_1803A1BC8 + 6),
    *((const struct DISPLAYCONFIG_PATH_INFO *const *)qword_1803A1BC8 + 5),
    *((_DWORD *)qword_1803A1BC8 + 7),
    *((struct DISPLAYCONFIG_MODE_INFO **)qword_1803A1BC8 + 6),
    0x82A0u);
  CDisplayDataSingleton::_AsyncLoadData((CDisplayDataSingleton *)&g_DisplayDataSingleton);
  LOBYTE(word_1803A1BE0) = 0;
}
