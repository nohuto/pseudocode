/*
 * XREFs of ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z @ 0x1800940BC
 * Callers:
 *     ?Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z @ 0x1800B5870 (-Dispatch@AsyncCallbackDispatcher@@UEAAJPEAUIAsyncCallback@@@Z.c)
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_5af91a37c3bc73bb033d76b4f3da741e_@@@@UEAAJJ@Z @ 0x18017B590 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_5af91a37c3bc73bb033d76b4f3da741e_@@@@UEAAJJ@Z.c)
 * Callees:
 *     ?UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ @ 0x180091380 (-UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x180091CCC (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?GatherAlternateHotkeyRegistrations@BroadcastDVRComponent@@AEAAXPEBUAlternateHotkeyInfo@@HPEAUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@HPEAH@Z @ 0x180094244 (-GatherAlternateHotkeyRegistrations@BroadcastDVRComponent@@AEAAXPEBUAlternateHotkeyInfo@@HPEAUIM.c)
 *     ?RequestPrivilegedHotkeys@PrivilegedHotkeyOperations@@UEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1800CA6B0 (-RequestPrivilegedHotkeys@PrivilegedHotkeyOperations@@UEAAJIQEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BroadcastDVRComponent::RegisterHotkeysCurrentThread(BroadcastDVRComponent *this, char a2, char a3)
{
  int v6; // esi
  _OWORD *v8; // rdx
  __int128 v9; // xmm0
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // r14d
  BroadcastDVRComponent *v13; // rcx
  BroadcastDVRComponent *v14; // rcx
  _DWORD *v15; // rax
  __int64 v16; // rcx
  PrivilegedHotkeyOperations *v17; // rcx
  struct IImmersiveWindowMessageNotification *v18; // r9
  __int64 (__fastcall *v19)(PrivilegedHotkeyOperations *__hidden, unsigned int, const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const, struct IImmersiveWindowMessageNotification *, unsigned int *); // rax
  int v20; // eax
  unsigned int v21; // ebx
  unsigned int v22; // [rsp+28h] [rbp-E0h]
  unsigned int v23; // [rsp+28h] [rbp-E0h]
  unsigned int *v24; // [rsp+28h] [rbp-E0h]
  int v25; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v26; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v27[340]; // [rsp+54h] [rbp-B4h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  memset_0((char *)&v26 + 8, 0, 0x154uLL);
  v6 = 0;
  if ( !a3 )
  {
    if ( a2 )
    {
      if ( *((_DWORD *)this + 97) == 7 )
        return 0LL;
    }
    else if ( *((_DWORD *)this + 97) == 3 )
    {
      return 0LL;
    }
  }
  BroadcastDVRComponent::UnregisterHotkeysCurrentThread(this);
  v8 = &unk_18067B140;
  do
  {
    v9 = *v8;
    v10 = v6;
    v8 = (_OWORD *)((char *)v8 + 20);
    ++v6;
    v11 = 5 * v10;
    LODWORD(v10) = *((_DWORD *)v8 - 1);
    *(_OWORD *)&v27[4 * v11 - 4] = v9;
    *(_DWORD *)&v27[4 * v11 + 4] = v10;
  }
  while ( (unsigned __int64)v6 < 9 );
  v25 = v6;
  v12 = 1;
  if ( BroadcastDVRComponent::IsGameDVREnabled(this) )
  {
    BroadcastDVRComponent::GatherAlternateHotkeyRegistrations(
      v13,
      (const struct AlternateHotkeyInfo *)&unk_1805CE9B0,
      1,
      (struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *)((char *)&v26 + 8),
      v22,
      &v25);
    v12 = 3;
    if ( a2 )
    {
      BroadcastDVRComponent::GatherAlternateHotkeyRegistrations(
        v14,
        (const struct AlternateHotkeyInfo *)&unk_180628110,
        7,
        (struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *)((char *)&v26 + 8),
        v23,
        &v25);
      v12 = 7;
    }
    v6 = v25;
  }
  if ( v6 > 0 )
  {
    v15 = v27;
    v16 = (unsigned int)v6;
    do
    {
      *v15 |= 0x800u;
      v15 += 5;
      --v16;
    }
    while ( v16 );
  }
  v17 = (PrivilegedHotkeyOperations *)*((_QWORD *)this + 27);
  if ( !v17
    || ((v24 = (unsigned int *)((char *)this + 192),
         v18 = (BroadcastDVRComponent *)((char *)this + 112),
         v19 = *(__int64 (__fastcall **)(PrivilegedHotkeyOperations *__hidden, unsigned int, const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const, struct IImmersiveWindowMessageNotification *, unsigned int *))(*(_QWORD *)v17 + 24LL),
         v19 != PrivilegedHotkeyOperations::RequestPrivilegedHotkeys)
      ? (v20 = ((__int64 (__fastcall *)(PrivilegedHotkeyOperations *, _QWORD, char *, struct IImmersiveWindowMessageNotification *))v19)(
                 v17,
                 (unsigned int)v6,
                 (char *)&v26 + 8,
                 v18))
      : (v20 = PrivilegedHotkeyOperations::RequestPrivilegedHotkeys(
                 v17,
                 v6,
                 (const struct IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION *const)((char *)&v26 + 8),
                 v18,
                 v24)),
        v21 = v20,
        v20 >= 0) )
  {
    *((_DWORD *)this + 97) = v12;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2DF,
    (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
    (const char *)(unsigned int)v20,
    (int)v24);
  return v21;
}
