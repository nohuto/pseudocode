/*
 * XREFs of ?ForgetThisApp@CImmersiveApp@@UEAAXW4ForgetReason@@PEA_N@Z @ 0x1800975A0
 * Callers:
 *     ?_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetReason@@@Z @ 0x18007703C (-_ForgetApplicationNoLock@CApplicationManager@@AEAAXPEAUIImmersiveApplicationInternal@@W4ForgetR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_HideApplication@CImmersiveApp@@AEAA?AW4HIDE_WINDOW_RESULT@1@W4PROCESS_HIDE_OPTION_HOW@1@@Z @ 0x18000E6B8 (-_HideApplication@CImmersiveApp@@AEAA-AW4HIDE_WINDOW_RESULT@1@W4PROCESS_HIDE_OPTION_HOW@1@@Z.c)
 *     ?_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z @ 0x180096220 (-_ScheduleApplicationNotifications@CImmersiveApp@@AEAAXQEBUAPP_CHANGE_INFO@@_K@Z.c)
 *     ?Destroy@CFrameApplicationPresentation@@UEAAJXZ @ 0x1800BB450 (-Destroy@CFrameApplicationPresentation@@UEAAJXZ.c)
 *     ?_PersistFlagsToPresentationLayer@CloakType@CImmersiveApp@@AEAAXPEAUIApplicationPresentationLayer@@@Z @ 0x180184DFC (-_PersistFlagsToPresentationLayer@CloakType@CImmersiveApp@@AEAAXPEAUIApplicationPresentationLaye.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveApp::ForgetThisApp(__int64 a1, int a2, _BYTE *a3)
{
  bool v6; // zf
  _QWORD *v7; // rsi
  __int64 v8; // rcx
  unsigned int v9; // edi
  CFrameApplicationPresentation *v10; // rcx
  __int64 (*v11)(void); // rax
  struct IApplicationPresentationLayer *v13; // rdx
  CImmersiveApp::CloakType *v14; // rcx
  unsigned __int64 v15; // r15
  unsigned __int64 i; // rdi
  __int64 v17; // rsi
  __int64 v18; // rax
  unsigned int v19; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v20[3]; // [rsp+28h] [rbp-58h] BYREF
  int v21; // [rsp+40h] [rbp-40h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h]
  int v23; // [rsp+50h] [rbp-30h]
  __int64 v24; // [rsp+58h] [rbp-28h]
  __int64 v25; // [rsp+60h] [rbp-20h] BYREF
  __int64 v26; // [rsp+68h] [rbp-18h]
  int v27; // [rsp+70h] [rbp-10h]

  v22 = 0LL;
  v24 = 0LL;
  *a3 = 0;
  v6 = (*(_BYTE *)(a1 + 384) & 1) == 0;
  v21 = 12;
  v23 = 6;
  *(_BYTE *)(a1 + 512) = 1;
  if ( !v6 )
  {
    v13 = *(struct IApplicationPresentationLayer **)(a1 + 248);
    v14 = (CImmersiveApp::CloakType *)(a1 + 408);
    *(_DWORD *)v14 |= 1u;
    CImmersiveApp::CloakType::_PersistFlagsToPresentationLayer(v14, v13);
    CImmersiveApp::_HideApplication(a1 - 80, 0);
    v15 = *(_QWORD *)(a1 + 272);
    for ( i = 0LL; i < v15; ++i )
    {
      v17 = *(_QWORD *)(*(_QWORD *)(a1 + 264) + 8 * i);
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v17 + 56LL))(v17) )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 144LL))(v17, 0LL);
    }
    *a3 = 1;
  }
  v7 = (_QWORD *)(a1 + 504);
  v8 = *(_QWORD *)(a1 + 504);
  if ( v8 && (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v19) >= 0 )
  {
    v9 = 0;
    memset(v20, 0, sizeof(v20));
    if ( v19 )
    {
      do
      {
        if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64 *))(*(_QWORD *)*v7 + 32LL))(*v7, v9, &v25) >= 0 )
        {
          if ( v27 != 5 )
            goto LABEL_7;
          v18 = v25 - *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1;
          if ( v25 == *(_QWORD *)&PKEY_AppUserModel_ID.fmtid.Data1 )
            v18 = v26 - *(_QWORD *)PKEY_AppUserModel_ID.fmtid.Data4;
          if ( v18 )
LABEL_7:
            (*(void (__fastcall **)(_QWORD, __int64 *, _QWORD *))(*(_QWORD *)*v7 + 48LL))(*v7, &v25, v20);
        }
        ++v9;
      }
      while ( v9 < v19 );
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 504));
  }
  CImmersiveApp::_ScheduleApplicationNotifications(
    (RTL_SRWLOCK *)(a1 - 80),
    (const struct APP_CHANGE_INFO *)&v21,
    (*a3 != 0) + 1LL);
  if ( a2 == 1 )
  {
    v26 = 0LL;
    LODWORD(v25) = 16;
    CImmersiveApp::_ScheduleApplicationNotifications(
      (RTL_SRWLOCK *)(a1 - 80),
      (const struct APP_CHANGE_INFO *)&v25,
      1uLL);
  }
  v10 = *(CFrameApplicationPresentation **)(a1 + 248);
  v11 = *(__int64 (**)(void))(*(_QWORD *)v10 + 232LL);
  if ( (char *)v11 == (char *)CFrameApplicationPresentation::Destroy )
    return CFrameApplicationPresentation::Destroy(v10);
  else
    return v11();
}
