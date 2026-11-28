/*
 * XREFs of Template_qq @ 0x1800B89F8
 * Callers:
 *     _lambda_9bedd51116fa11b33adb0b90decd23b1_::operator() @ 0x1800B889C (_lambda_9bedd51116fa11b33adb0b90decd23b1_--operator().c)
 *     ?OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ @ 0x1800B8BF8 (-OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ.c)
 *     ?SendDeferredInfoToAllWindows@CImmersiveWindowCollection@CImmersiveApp@@QEAA?AW4SEND_DEFERRED_INFO_RESULTS@12@XZ @ 0x1800B9D88 (-SendDeferredInfoToAllWindows@CImmersiveWindowCollection@CImmersiveApp@@QEAA-AW4SEND_DEFERRED_IN.c)
 *     ?SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z @ 0x18032BA90 (-SetLocationAwareness@CSettingsManager@@QEAAJ_N@Z.c)
 *     ?SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x18032BB30 (-SetSafeSearch@CSettingsManager@@QEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z.c)
 *     ?SetSearchOnMeteredConnection@CSettingsManager@@QEAAJ_N@Z @ 0x18032BBC8 (-SetSearchOnMeteredConnection@CSettingsManager@@QEAAJ_N@Z.c)
 *     ?SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJ_N@Z @ 0x18032BC8C (-SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJ_N@Z.c)
 *     ?SetShareHistory@CSettingsManager@@QEAAJ_N@Z @ 0x18032BD2C (-SetShareHistory@CSettingsManager@@QEAAJ_N@Z.c)
 *     ?SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z @ 0x18032BE70 (-SetUseConnectedSearch@CSettingsManager@@QEAAJ_N@Z.c)
 *     ?BeforeExecute@CDualModeAppOpen@@UEAAJPEAUIExecuteCommand@@@Z @ 0x1803EE600 (-BeforeExecute@CDualModeAppOpen@@UEAAJPEAUIExecuteCommand@@@Z.c)
 *     ?EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICKER_CALLER_INFORMATION@@PEAUPICKER_RESULTS@@@Z @ 0x180484B50 (-EnterModalLoopAndGetResults@CPickerController@@UEAAJPEAUHWND__@@PEBUPICKER_PARAMETERS@@PEBUPICK.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qq(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3, int a4)
{
  int *v5; // [rsp+20h] [rbp-38h] BYREF
  int v6; // [rsp+28h] [rbp-30h]
  int v7; // [rsp+2Ch] [rbp-2Ch]
  int *v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+38h] [rbp-20h]
  int v10; // [rsp+3Ch] [rbp-1Ch]
  int v11; // [rsp+70h] [rbp+18h] BYREF
  int v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = a4;
  v11 = a3;
  v5 = &v11;
  v7 = 0;
  v6 = 4;
  v8 = &v12;
  v10 = 0;
  v9 = 4;
  return EventWrite(Microsoft_Windows_Immersive_ShellHandle, a2, 2u, (PEVENT_DATA_DESCRIPTOR)&v5);
}
