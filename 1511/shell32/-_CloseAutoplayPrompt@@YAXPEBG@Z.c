/*
 * XREFs of ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x18014AE5C
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800DE720 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x180148AE8 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     SHELL32_CloseAutoplayPrompt @ 0x1802C0E60 (SHELL32_CloseAutoplayPrompt.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x180457098 (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800BD868 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z @ 0x18014AF00 (-GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
 *     ?Release@CAutoplayDeviceData@@QEAAKXZ @ 0x1802A2FF0 (-Release@CAutoplayDeviceData@@QEAAKXZ.c)
 *     ?GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z @ 0x180430B04 (-GetUI@CAutoplayDeviceData@@QEAAJPEAPEAUIAutoPlayUI@@@Z.c)
 *     ?RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z @ 0x180430C60 (-RemoveUI@CAutoplayDeviceDataManager@@UEAAJPEBG@Z.c)
 */

void __fastcall _CloseAutoplayPrompt(LPCWSTR lpString2)
{
  struct IAutoPlayUI *v2; // rdi
  CAutoplayDeviceData *v3; // [rsp+38h] [rbp+10h] BYREF
  struct IAutoPlayUI *v4; // [rsp+40h] [rbp+18h] BYREF

  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&g_csAutoplayDeviceDataManager);
  if ( (int)CAutoplayDeviceDataManager::GetDeviceData(
              (CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager,
              lpString2,
              &v3) >= 0 )
  {
    if ( CAutoplayDeviceData::GetUI(v3, &v4) >= 0 )
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 14LL, &WPP_aeea13b1d1abcf15072dfd5b49922d19_Traceguids);
      v2 = v4;
      (*(void (__fastcall **)(struct IAutoPlayUI *))(*(_QWORD *)v4 + 80LL))(v4);
      (*(void (__fastcall **)(struct IAutoPlayUI *))(*(_QWORD *)v2 + 16LL))(v2);
    }
    CAutoplayDeviceData::Release(v3);
    CAutoplayDeviceDataManager::RemoveUI((CAutoplayDeviceDataManager *)&g_AutoplayDeviceDataManager, lpString2);
  }
  LeaveCriticalSection(&g_csAutoplayDeviceDataManager);
}
