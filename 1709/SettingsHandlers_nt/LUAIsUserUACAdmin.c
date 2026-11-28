/*
 * XREFs of LUAIsUserUACAdmin @ 0x180241EFC
 * Callers:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x18002BE58 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     ?IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z @ 0x180032860 (-IsAdminUser@RemoteDesktop@SystemSettings@@YAJPEAH@Z.c)
 *     ?_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ @ 0x18009AA04 (-_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z @ 0x18009E0F0 (-HandleNotification@CMbnUnblockPinError@DataModel@SystemSettings@@UEAAXUMbnSimPinEventData@23@@Z.c)
 *     ?_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A12E4 (-_Initialize@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?get_IsEnabled@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800A2F00 (-get_IsEnabled@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?OnSingletonInit@CLanguageLogicSingleton@@MEAAJXZ @ 0x180124340 (-OnSingletonInit@CLanguageLogicSingleton@@MEAAJXZ.c)
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x18012A7C8 (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 *     ?CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z @ 0x18013E890 (-CreateInstance@CLanguageDescriptionLogic@@SAJQ6AJPEAX@ZQEAVCDataDeployment@@PEAPEAV1@@Z.c)
 *     ?GetCostMenuItem@@YAJAEAU_GUID@@PEBGPEAW4COST_ITEM@@@Z @ 0x180209360 (-GetCostMenuItem@@YAJAEAU_GUID@@PEBGPEAW4COST_ITEM@@@Z.c)
 *     LUAGetUACPromptPolicy @ 0x180241D7C (LUAGetUACPromptPolicy.c)
 * Callees:
 *     OpenProcessToken_0 @ 0x1800168E9 (OpenProcessToken_0.c)
 *     GetTokenInformation_0 @ 0x1800168EF (GetTokenInformation_0.c)
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180241CEC (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 *     LUAIsElevatedToken @ 0x180241E68 (LUAIsElevatedToken.c)
 */

__int64 __fastcall LUAIsUserUACAdmin(BOOL *a1)
{
  HANDLE CurrentProcess; // rax
  NTSTATUS v3; // ebx
  BOOL v4; // eax
  void *v5; // rcx
  DWORD ReturnLength; // [rsp+50h] [rbp+20h] BYREF
  void *TokenInformation; // [rsp+58h] [rbp+28h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF

  *a1 = 0;
  CurrentProcess = GetCurrentProcess();
  if ( OpenProcessToken_0(CurrentProcess, 0xAu, &TokenHandle) )
  {
    v3 = LUAIsElevatedToken(TokenHandle, &ReturnLength, &TokenInformation);
    if ( v3 >= 0 )
    {
      if ( ReturnLength )
      {
        *a1 = _LUAIsTokenAdmin(TokenHandle);
      }
      else
      {
        ReturnLength = 8;
        if ( GetTokenInformation_0(TokenHandle, TokenLinkedToken, &TokenInformation, 8u, &ReturnLength)
          && TokenInformation )
        {
          v4 = _LUAIsTokenAdmin(TokenInformation);
          v5 = TokenInformation;
          *a1 = v4;
          CloseHandle(v5);
        }
      }
    }
    CloseHandle(TokenHandle);
  }
  else if ( (int)GetLastError() > 0 )
  {
    return (unsigned __int16)GetLastError() | 0xC0070000;
  }
  else
  {
    return GetLastError();
  }
  return (unsigned int)v3;
}
