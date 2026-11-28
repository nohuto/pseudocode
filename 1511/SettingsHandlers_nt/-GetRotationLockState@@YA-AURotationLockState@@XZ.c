/*
 * XREFs of ?GetRotationLockState@@YA?AURotationLockState@@XZ @ 0x1800C0614
 * Callers:
 *     ?get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CBDA0 (-get_IsEnabled@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetNamedValue@DisplayRotationLockQuickAction@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800CEF80 (-GetNamedValue@DisplayRotationLockQuickAction@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAP.c)
 *     ?GetValue@DisplayRotationLockBase@DataModel@SystemSettings@@MEAA_NXZ @ 0x1800CF040 (-GetValue@DisplayRotationLockBase@DataModel@SystemSettings@@MEAA_NXZ.c)
 *     ?GetValue@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800CF060 (-GetValue@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?SetValue@DisplayRotationLockBase@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800CF210 (-SetValue@DisplayRotationLockBase@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?SetValue@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800CF2B0 (-SetValue@DisplayRotationLockSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?get_IsEnabled@DisplayRotationLockBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CF340 (-get_IsEnabled@DisplayRotationLockBase@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CA840 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall GetRotationLockState(__int64 a1)
{
  char v2; // bl
  const char *v3; // r9
  char v4; // cl
  bool v5; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  tagAR_STATE pState; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)(a1 + 2) = 1;
  v2 = 0;
  *(_WORD *)a1 = 0;
  if ( GetAutoRotationState(&pState) )
  {
    v4 = pState;
    v5 = (pState & 0x30) == 0;
    *(_BYTE *)a1 = v5;
    if ( v5 )
    {
      *(_BYTE *)(a1 + 1) = (v4 & 0xCC) == 0;
      if ( (v4 & 0xCC) != 0 || (v4 & 1) != 0 )
        v2 = 1;
      *(_BYTE *)(a1 + 2) = v2;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x13,
      (unsigned int)"shell\\systemsettingsthreshold\\inc\\displaycommonutils.h",
      v3);
  }
  return a1;
}
