/*
 * XREFs of ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z @ 0x1800643F0
 * Callers:
 *     ?TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x1800720A0 (-TargetChanged@BackTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z.c)
 *     ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x180073230 (-Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 *     CAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e___::Invoke @ 0x1800AE2A0 (CAsyncCallbackWithLambda__lambda_5af91a37c3bc73bb033d76b4f3da741e___--Invoke.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ @ 0x1800610CC (-UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x18006192C (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007E5F4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BroadcastDVRComponent::RegisterHotkeysCurrentThread(
        BroadcastDVRComponent *this,
        bool includeSecondaryKeys,
        bool forceRegistrations)
{
  int v6; // ebp
  unsigned int v8; // edx
  unsigned __int64 v9; // rcx
  __int128 v10; // xmm0
  unsigned int vk; // eax
  HotkeyRegistrations v12; // edi
  int v13; // r14d
  __int64 v14; // rcx
  unsigned int *v15; // rax
  IPrivilegedHotkeyOperations *ptr; // rcx
  HRESULT v17; // eax
  unsigned int v18; // esi
  char v19; // cl
  __int64 v20; // rax
  unsigned int *p_fsModifiers; // rdx
  int v22; // eax
  const wchar_t **p_c_wzAlternateVirtualKeyModifiersRegistryValue; // rsi
  unsigned int *v24; // rdi
  unsigned int v25; // edx
  char v26; // cl
  int v27; // eax
  unsigned int pdwData[4]; // [rsp+2Ch] [rbp-19Ch] BYREF
  int v29; // [rsp+3Ch] [rbp-18Ch]
  IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION registrations[17]; // [rsp+40h] [rbp-188h] BYREF
  void *retaddr; // [rsp+1C8h] [rbp+0h]

  memset_0((void *)registrations, 0, sizeof(registrations));
  v6 = 0;
  if ( !forceRegistrations )
  {
    if ( includeSecondaryKeys )
    {
      if ( this->_eHotkeyRegistrations == (SecondaryAlternateHotkeysRegistered|GameBarAlternateHotkeyRegistered|DefaultHotkeysRegistered) )
        return 0LL;
    }
    else if ( this->_eHotkeyRegistrations == (GameBarAlternateHotkeyRegistered|DefaultHotkeysRegistered) )
    {
      return 0LL;
    }
  }
  BroadcastDVRComponent::UnregisterHotkeysCurrentThread(this);
  v8 = 0;
  v9 = 0LL;
  do
  {
    v10 = *(_OWORD *)&c_BroadcastDVRHotKeys[v9 / 5].fRegister;
    vk = c_BroadcastDVRHotKeys[v9 / 5].vk;
    v9 += 5LL;
    ++v6;
    ++v8;
    *(_OWORD *)&pdwData[v9] = v10;
    *(int *)((char *)&v29 + v9 * 4) = vk;
  }
  while ( v8 < 9 );
  v12 = DefaultHotkeysRegistered;
  if ( BroadcastDVRComponent::IsGameDVREnabled(this) )
  {
    pdwData[1] = 0;
    v13 = v6;
    pdwData[2] = 0;
    if ( SHRegGetDWORD(
           (HKEY__ *)0xFFFFFFFF80000001LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
           c_ToggleGameBarAlternateHotkeyInfo[0].c_wzAlternateVirtualKeyRegistryValue,
           &pdwData[1]) >= 0
      && SHRegGetDWORD(
           (HKEY__ *)0xFFFFFFFF80000001LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
           c_ToggleGameBarAlternateHotkeyInfo[0].c_wzAlternateVirtualKeyModifiersRegistryValue,
           &pdwData[2]) >= 0 )
    {
      if ( pdwData[1] )
      {
        v19 = pdwData[2];
        if ( pdwData[2] )
        {
          if ( (pdwData[2] & 8) == 0 && v6 < 17 )
          {
            v20 = v6;
            registrations[v20].vk = pdwData[1];
            p_fsModifiers = &registrations[v6].fsModifiers;
            *(_QWORD *)&registrations[v20].fRegister = 1LL;
            registrations[v20].id = 62;
            v22 = *p_fsModifiers | 0x4000;
            *p_fsModifiers = v22;
            if ( (v19 & 1) != 0 )
            {
              v22 |= 2u;
              *p_fsModifiers = v22;
            }
            if ( (v19 & 2) != 0 )
            {
              v22 |= 1u;
              *p_fsModifiers = v22;
            }
            if ( (v19 & 4) != 0 )
              *p_fsModifiers = v22 | 4;
            v13 = v6 + 1;
          }
        }
      }
    }
    v6 = v13;
    v12 = GameBarAlternateHotkeyRegistered|DefaultHotkeysRegistered;
    if ( includeSecondaryKeys )
    {
      pdwData[2] = 0;
      p_c_wzAlternateVirtualKeyModifiersRegistryValue = &c_SecondaryAlternateHotkeyInfo[0].c_wzAlternateVirtualKeyModifiersRegistryValue;
      pdwData[1] = 0;
      v24 = &registrations[v13].fsModifiers;
      do
      {
        if ( SHRegGetDWORD(
               (HKEY__ *)0xFFFFFFFF80000001LL,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
               *(p_c_wzAlternateVirtualKeyModifiersRegistryValue - 1),
               &pdwData[2]) >= 0
          && SHRegGetDWORD(
               (HKEY__ *)0xFFFFFFFF80000001LL,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
               *p_c_wzAlternateVirtualKeyModifiersRegistryValue,
               &pdwData[1]) >= 0 )
        {
          v25 = pdwData[2];
          if ( pdwData[2] )
          {
            v26 = pdwData[1];
            if ( pdwData[1] )
            {
              if ( (pdwData[1] & 8) == 0 && v6 < 17 )
              {
                *(v24 - 1) = *((_DWORD *)p_c_wzAlternateVirtualKeyModifiersRegistryValue - 4);
                v27 = *v24 | 0x4000;
                *(_QWORD *)(v24 - 3) = 1LL;
                v24[1] = v25;
                *v24 = v27;
                if ( (v26 & 1) != 0 )
                {
                  v27 |= 2u;
                  *v24 = v27;
                }
                if ( (v26 & 2) != 0 )
                {
                  v27 |= 1u;
                  *v24 = v27;
                }
                if ( (v26 & 4) != 0 )
                  *v24 = v27 | 4;
                ++v6;
                v24 += 5;
              }
            }
          }
        }
        p_c_wzAlternateVirtualKeyModifiersRegistryValue += 3;
      }
      while ( (__int64)p_c_wzAlternateVirtualKeyModifiersRegistryValue < (__int64)&c_NotificationTypeStrings[1] );
      v12 = SecondaryAlternateHotkeysRegistered|GameBarAlternateHotkeyRegistered|DefaultHotkeysRegistered;
    }
  }
  v14 = v6;
  if ( v6 > 0 )
  {
    v15 = &registrations[0].fsModifiers;
    do
    {
      *v15 |= 0x800u;
      v15 += 5;
      --v14;
    }
    while ( v14 );
  }
  ptr = this->_spHotkeyService.ptr_;
  if ( !ptr
    || (v17 = ptr->RequestPrivilegedHotkeys(
                ptr,
                v6,
                registrations,
                &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil> >,1,0>,
                &this->_dwHotKeyNotificationCookie),
        v18 = v17,
        v17 >= 0) )
  {
    this->_eHotkeyRegistrations = v12;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x316u,
    "shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    v17);
  return v18;
}
