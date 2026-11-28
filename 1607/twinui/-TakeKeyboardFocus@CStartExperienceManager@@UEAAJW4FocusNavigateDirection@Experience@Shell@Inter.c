/*
 * XREFs of ?TakeKeyboardFocus@CStartExperienceManager@@UEAAJW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z @ 0x180051CF0
 * Callers:
 *     ?Invoke@?$InvokeHelper@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIFocusNavigateEventArgs@2345@@Foundation@Windows@@V_lambda_2ba1baeb55e93016331842d147058722_@@$01@Details@WRL@Microsoft@@UEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIFocusNavigateEventArgs@6789@@Z @ 0x18003F570 (-Invoke@-$InvokeHelper@U-$ITypedEventHandler@PEAVCortanaExperienceManager@Experienc_ea_18003F570.c)
 * Callees:
 *     ?BringToForeground@CSingleViewShellExperience@@QEAAJXZ @ 0x18004BA30 (-BringToForeground@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBGI@Z @ 0x180051F7C (-ReactivateHelper@CStartExperienceManager@@AEAAJPEBGI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CStartExperienceManager::TakeKeyboardFocus(__int64 a1, unsigned int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = CSingleViewShellExperience::BringToForeground((CSingleViewShellExperience *)(a1 + 272));
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 957LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (const char *)(unsigned int)v4,
      v8);
    return v5;
  }
  v4 = CStartExperienceManager::ReactivateHelper((CStartExperienceManager *)(a1 - 32), L"OnReceivingKeyboardFocus", a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v7 = 958LL;
    goto LABEL_6;
  }
  return v5;
}
