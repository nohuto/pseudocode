/*
 * XREFs of ?RevertSettings@CDisplayDataSingleton@@QEAAXXZ @ 0x1800C2398
 * Callers:
 *     ?SetProperty@CDisplayDialogLauncher@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C2D50 (-SetProperty@CDisplayDialogLauncher@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAUIInspectab.c)
 * Callees:
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C4FFC (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 */

void __fastcall CDisplayDataSingleton::RevertSettings(CDisplayDataSingleton *this)
{
  LOWORD(dword_18044DAC0) = 0;
  SetDisplayConfig(
    *((_DWORD *)qword_18044DA78 + 6),
    *((DISPLAYCONFIG_PATH_INFO **)qword_18044DA78 + 5),
    *((_DWORD *)qword_18044DA78 + 7),
    *((DISPLAYCONFIG_MODE_INFO **)qword_18044DA78 + 6),
    0x82A0u);
  CDisplayDataSingleton::_AsyncLoadData((CDisplayDataSingleton *)&g_DisplayDataSingleton);
  BYTE4(qword_18044DA8C) = 0;
}
