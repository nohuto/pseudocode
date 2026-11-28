/*
 * XREFs of ?OnTargetedMessage@CCortanaExperienceManager@@AEAAJW4TargetedMessageKind@1@G@Z @ 0x1800F4FEC
 * Callers:
 *     ?OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z @ 0x1800F6EF0 (-OnMessage@CCortanaExperienceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     CortanaHelpers::AllowCortanaAttractModeAboveLock @ 0x18003AF5C (CortanaHelpers--AllowCortanaAttractModeAboveLock.c)
 *     ?DismissCortanaApp@CCortanaExperienceManager@@AEAAJXZ @ 0x18004C9CC (-DismissCortanaApp@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ??$InvokeAll@PEAVCCortanaExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCCortanaExperienceManager@@$$T@Z @ 0x1800528EC (--$InvokeAll@PEAVCCortanaExperienceManager@@$$T@-$EventSource@U-$ITypedEventHandler@PEAVCortanaE.c)
 *     CortanaHelpers::ResetTransientAboveLockCachedValues @ 0x1800C78F0 (CortanaHelpers--ResetTransientAboveLockCachedValues.c)
 *     CortanaHelpers::SetIsAssignedAccess @ 0x1800C790C (CortanaHelpers--SetIsAssignedAccess.c)
 *     CortanaHelpers::SetWindowsHelloActive @ 0x1800C7984 (CortanaHelpers--SetWindowsHelloActive.c)
 *     ?NotifyShellModeChanged@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F4C58 (-NotifyShellModeChanged@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z @ 0x1801120C8 (-Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundat.c)
 *     _anonymous_namespace_::queryLockdownMode @ 0x180185AD4 (_anonymous_namespace_--queryLockdownMode.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     CortanaHelpers::IsCortanaInAmbientMode @ 0x18035C1A0 (CortanaHelpers--IsCortanaInAmbientMode.c)
 *     ?IsRegisteredWithLightDismiss@SingleViewLightDismissHelper@@QEAA_NXZ @ 0x180380838 (-IsRegisteredWithLightDismiss@SingleViewLightDismissHelper@@QEAA_NXZ.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z @ 0x180380890 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x1803808C8 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 *     ?LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z @ 0x18058DC8C (-LaunchCortanaApp@@YAJPEBGW4CortanaAppLaunchType@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCortanaExperienceManager::OnTargetedMessage(unsigned __int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int16 v4; // si
  unsigned __int64 v6; // rbx
  __int64 v7; // rdx
  int v8; // edx
  __int64 v9; // rdx
  int v11; // edx
  __int64 v12; // rcx
  int LockdownMode; // eax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rdx
  int v21; // eax
  unsigned int v22; // edi
  __int64 v23; // rax
  struct Windows::Foundation::Collections::IPropertySet *v24; // r9
  int v25; // eax
  unsigned int v26; // ebp
  int v27; // eax
  unsigned int v28; // esi
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rdx
  SingleViewLightDismissHelper *v34; // rcx
  __int64 v35; // rcx
  int v36; // [rsp+20h] [rbp-38h]
  _BYTE v37[24]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v38; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v36 = -2;
  v4 = a3;
  v6 = 0LL;
  if ( !a2 )
  {
    *(_BYTE *)(a1 + 852) = (_WORD)a3 != 0;
    CCortanaExperienceManager::NotifyShellModeChanged((CCortanaExperienceManager *)a1);
    return 0LL;
  }
  v7 = (unsigned int)(a2 - 1);
  if ( !(_DWORD)v7 )
  {
    v12 = *(_QWORD *)(a1 + 808);
    if ( v12 )
    {
      RtlUnsubscribeWnfNotificationWaitForCompletion(v12);
      *(_QWORD *)(a1 + 808) = 0LL;
    }
    CortanaHelpers::ResetTransientAboveLockCachedValues(v12, v7, a3);
    LockdownMode = anonymous_namespace_::queryLockdownMode();
    CortanaHelpers::SetIsAssignedAccess(LockdownMode == 2, v14, v15, v16, -2);
    return 0LL;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    v34 = (SingleViewLightDismissHelper *)(a1 + 664);
    if ( (_WORD)a3 )
    {
      if ( !SingleViewLightDismissHelper::IsRegisteredWithLightDismiss(v34) )
      {
        if ( a1 )
          v6 = a1 + 16;
        SingleViewLightDismissHelper::RegisterWithLightDismiss(v35, 1795LL, v6, *(_QWORD *)(a1 + 480), -2LL);
      }
    }
    else
    {
      SingleViewLightDismissHelper::UnregisterWithLightDismiss(v34);
    }
    return 0LL;
  }
  v9 = (unsigned int)(v8 - 1);
  if ( (_DWORD)v9 )
  {
    v11 = v9 - 1;
    if ( v11 )
    {
      if ( v11 != 1 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB19,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
          (const char *)0x8000FFFFLL,
          -2);
        return 2147549183LL;
      }
      if ( !(_WORD)a3 )
        return 0LL;
      if ( !*(_BYTE *)(a1 + 860) )
        return 0LL;
      if ( !*(_BYTE *)(a1 + 857) )
        return 0LL;
      if ( (unsigned __int8)CortanaHelpers::IsCortanaInAmbientMode(a1) )
        return 0LL;
      v19 = CCortanaExperienceManager::DismissCortanaApp((CCortanaExperienceManager *)a1);
      if ( v19 >= 0 )
        return 0LL;
      v20 = 2835LL;
    }
    else
    {
      if ( !(_WORD)a3 )
      {
        if ( CortanaHelpers::AllowCortanaAttractModeAboveLock(a1) )
        {
          if ( *(_BYTE *)(a1 + 860) )
          {
            if ( !*(_BYTE *)(a1 + 857) )
            {
              v21 = LaunchCortanaApp(L"StartMode=Attract&QuerySource=AttractAboveLock", 0LL, 0LL);
              v22 = v21;
              if ( v21 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0xB03,
                  (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
                  (const char *)(unsigned int)v21,
                  -2);
                return v22;
              }
            }
          }
        }
        return 0LL;
      }
      if ( !*(_BYTE *)(a1 + 860) )
        return 0LL;
      if ( !*(_BYTE *)(a1 + 857) )
        return 0LL;
      if ( (unsigned __int8)CortanaHelpers::IsCortanaInAmbientMode(a1) )
        return 0LL;
      v19 = CCortanaExperienceManager::DismissCortanaApp((CCortanaExperienceManager *)a1);
      if ( v19 >= 0 )
        return 0LL;
      v20 = 2805LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v19,
      -2);
    return 0LL;
  }
  if ( !*(_BYTE *)(a1 + 859) )
  {
    v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v37, &off_1805D7190);
    v25 = CSingleViewShellExperience::Reactivate(
            (CSingleViewShellExperience *)(a1 + 448),
            *(HSTRING *)(v23 + 24),
            0LL,
            v24);
    v26 = v25;
    v38 = 0LL;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA96,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v25,
        -2);
      return v26;
    }
  }
  *(_BYTE *)(a1 + 860) = v4 != 0;
  if ( !v4 || (*(_BYTE *)(a1 + 858) = 0, !CortanaHelpers::AllowCortanaAttractModeAboveLock(a1)) )
  {
    if ( *(_BYTE *)(a1 + 860) )
    {
      if ( *(_BYTE *)(a1 + 849) )
        goto LABEL_9;
    }
    else if ( *(_DWORD *)(a1 + 440) != 4 )
    {
      goto LABEL_9;
    }
    v17 = CCortanaExperienceManager::DismissCortanaApp((CCortanaExperienceManager *)a1);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xABD,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v17,
        -2);
LABEL_9:
    if ( *(_BYTE *)(a1 + 859) )
    {
      if ( !*(_BYTE *)(a1 + 860) )
      {
        CortanaHelpers::SetWindowsHelloActive(0, v9, a3, a4, v36);
LABEL_12:
        *(_BYTE *)(a1 + 849) = 0;
        return 0LL;
      }
    }
    else if ( !*(_BYTE *)(a1 + 860) )
    {
      CortanaHelpers::ResetTransientAboveLockCachedValues(a1, v9, a3);
      v29 = anonymous_namespace_::queryLockdownMode();
      CortanaHelpers::SetIsAssignedAccess(v29 == 2, v30, v31, v32, v36);
      if ( !*(_BYTE *)(a1 + 861) )
        goto LABEL_12;
      *(_BYTE *)(a1 + 861) = 0;
      v18 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CCortanaExperienceManager *,std::nullptr_t>(
              (_QWORD *)(a1 + 408),
              a1);
      if ( v18 >= 0 )
        goto LABEL_12;
      v33 = 2762LL;
LABEL_58:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v33,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v18,
        v36);
      goto LABEL_12;
    }
    if ( *(_BYTE *)(a1 + 861) )
      goto LABEL_12;
    *(_BYTE *)(a1 + 861) = 1;
    v18 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CCortanaExperienceManager *,std::nullptr_t>(
            (_QWORD *)(a1 + 384),
            a1);
    if ( v18 >= 0 )
      goto LABEL_12;
    v33 = 2778LL;
    goto LABEL_58;
  }
  if ( *(_BYTE *)(a1 + 849) )
    goto LABEL_9;
  v27 = LaunchCortanaApp(L"StartMode=Attract&QuerySource=AttractAboveLock", 0LL, 0LL);
  v28 = v27;
  if ( v27 >= 0 )
    goto LABEL_9;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xAB2,
    (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
    (const char *)(unsigned int)v27,
    -2);
  return v28;
}
