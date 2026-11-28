/*
 * XREFs of ?_OnCameraStateChangeWithLock@CPrivacyUIController@@AEAAXPEBXK@Z @ 0x18056DC80
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_e1571c455a7c0416b15eb8bb80d87d1a_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18056D410 (-Run@-$CTaskWrapper@V_lambda_e1571c455a7c0416b15eb8bb80d87d1a_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_S @ 0x180284A30 (WPP_SF_S.c)
 *     WPP_SF_d @ 0x1802967A0 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x180363AAC (WPP_SF_dd_ea_180363AAC.c)
 *     ?_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmersiveApplicationArrayService@@PEAPEAGPEAW4_AppUsingCameraVisibility@1@@Z @ 0x18056DB04 (-_GetAppIdAndVisibility@CPrivacyUIController@@CAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEAUIImmers.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x18056E548 (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEBGPEA_N@Z @ 0x18056E654 (-_UpdateAppCameraUsageWithLock@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PE.c)
 */

void __fastcall CPrivacyUIController::_OnCameraStateChangeWithLock(
        CPrivacyUIController *this,
        struct _WNF_KSCAMERA_STREAMSTATE_INFO *a2,
        unsigned int a3)
{
  unsigned __int64 v3; // r14
  char v6; // r15
  bool v7; // di
  int v8; // r12d
  unsigned __int64 v9; // rdi
  int v10; // r14d
  bool v11; // r13
  struct IImmersiveApplicationArrayService *v12; // rdx
  int AppIdAndVisibility; // eax
  int updated; // eax
  int v15; // r12d
  bool v16; // al
  const wchar_t *v17; // r9
  __int64 v18; // [rsp+20h] [rbp-38h]
  int v19; // [rsp+30h] [rbp-28h]
  unsigned __int16 *v20; // [rsp+38h] [rbp-20h] BYREF
  __int64 v21; // [rsp+40h] [rbp-18h]
  __int64 v22; // [rsp+48h] [rbp-10h]
  int v23; // [rsp+A0h] [rbp+48h] BYREF
  int v24; // [rsp+A8h] [rbp+50h]
  unsigned int v25; // [rsp+B0h] [rbp+58h]
  int v26; // [rsp+B8h] [rbp+60h] BYREF

  v25 = a3;
  v3 = a3;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, &WPP_5118353196d9333f8bea7035656e2482_Traceguids, a3 >> 4);
  }
  v6 = 0;
  v7 = 0;
  if ( !a2 || (unsigned int)v3 < 0x10 )
    goto LABEL_59;
  v8 = 0;
  v23 = 0;
  v9 = v3 >> 4;
  v24 = 0;
  *((_BYTE *)this + 100) = 0;
  if ( !(v3 >> 4) )
    goto LABEL_42;
  v10 = v23;
  do
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      LODWORD(v18) = a2->ProcessId;
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_5118353196d9333f8bea7035656e2482_Traceguids,
        a2->StreamState,
        v18);
    }
    v11 = a2->StreamState == 1;
    if ( v6 || (v6 = 0, a2->StreamState == 1) )
      v6 = 1;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    v21 = -1LL;
    v22 = -1LL;
    AppIdAndVisibility = CPrivacyUIController::_GetAppIdAndVisibility(
                           a2,
                           v12,
                           &v20,
                           (enum CPrivacyUIController::_AppUsingCameraVisibility *)&v26);
    if ( AppIdAndVisibility < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LODWORD(v18) = AppIdAndVisibility;
        WPP_SF_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x17u,
          &WPP_5118353196d9333f8bea7035656e2482_Traceguids,
          a2->ProcessId,
          v18);
      }
LABEL_37:
      v24 = ++v8;
      goto LABEL_38;
    }
    updated = CPrivacyUIController::_UpdateAppCameraUsageWithLock(this, a2, v20, (bool *)&v23);
    v15 = v26;
    v19 = updated;
    if ( updated >= 0 )
    {
      if ( (_BYTE)v23 )
      {
        if ( v26 == 1 )
          goto LABEL_33;
        if ( a2->StreamState == 1 )
          ++v24;
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x18u, &WPP_5118353196d9333f8bea7035656e2482_Traceguids, updated);
      updated = v19;
    }
    if ( v15 != 1 && a2->StreamState != 1 )
      ++v10;
LABEL_33:
    if ( v11 && v15 == 2 )
      *((_BYTE *)this + 100) = 1;
    v8 = v24;
    if ( updated < 0 )
      goto LABEL_37;
LABEL_38:
    ++a2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v20);
    --v9;
  }
  while ( v9 );
  v23 = v10;
  LODWORD(v3) = v25;
  if ( v6 )
  {
    if ( !*((_DWORD *)this + 36) )
      (*(void (__fastcall **)(_QWORD, CPrivacyUIController *))(**((_QWORD **)this + 19) + 24LL))(
        *((_QWORD *)this + 19),
        this);
    goto LABEL_44;
  }
LABEL_42:
  if ( *((_DWORD *)this + 36) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 32LL))(*((_QWORD *)this + 19));
    *((_DWORD *)this + 36) = 0;
  }
LABEL_44:
  v7 = v8 || v23 == (unsigned int)v3 >> 4 && *((_BYTE *)this + 97);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    LODWORD(v18) = v23;
    WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, &WPP_5118353196d9333f8bea7035656e2482_Traceguids, v8, v18);
  }
  if ( *((_BYTE *)this + 100) )
  {
    if ( !*((_DWORD *)this + 42) )
      (*(void (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 22) + 32LL))(
        *((_QWORD *)this + 22),
        1LL,
        (char *)this + 16);
  }
  else if ( *((_DWORD *)this + 42) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 22) + 40LL))(*((_QWORD *)this + 22));
    *((_DWORD *)this + 42) = 0;
  }
LABEL_59:
  *((_BYTE *)this + 97) = v6;
  if ( v7 )
  {
    v16 = *((_BYTE *)this + 98) && !v6;
    *((_BYTE *)this + 99) = v16;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      v17 = L"on";
      if ( !v6 )
        v17 = L"off";
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        (__int64)&WPP_5118353196d9333f8bea7035656e2482_Traceguids,
        v17);
    }
    CPrivacyUIController::_TryTriggerPrivacyUINotificationWithLock(this);
  }
}
