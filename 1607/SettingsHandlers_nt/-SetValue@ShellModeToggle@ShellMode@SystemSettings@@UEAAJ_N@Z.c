/*
 * XREFs of ?SetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x18000F5A0
 * Callers:
 *     ?SetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18000F110 (-SetValue@CDataSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 * Callees:
 *     ??$InvokeDelegates@V_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_@@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAUIInspectable@@PEAUHSTRING__@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x180010180 (--$InvokeDelegates@V_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_@@U-$ITypedEventHandler@PEAUIInspec.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z @ 0x18005AFCC (-SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z.c)
 *     WPP_SF_sSS @ 0x18005D408 (WPP_SF_sSS.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIWebAccountProviderCommandInvokedHandler@ApplicationSettings@UI@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1800EC3BC (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIWebAccountProviderCommandInvokedHandler@Applic.c)
 */

__int64 __fastcall SystemSettings::ShellMode::ShellModeToggle::SetValue(
        SystemSettings::ShellMode::ShellModeToggle *this,
        char a2)
{
  char v2; // bl
  DWORD v4; // esi
  int *Value; // r12
  unsigned int v6; // ecx
  __int64 v7; // rcx
  DWORD v8; // ebx
  _DWORD *v9; // rdi
  unsigned int v10; // ecx
  __int64 v11; // rcx
  HRESULT Instance; // r15d
  LPVOID v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  DWORD v17; // edi
  _DWORD *v18; // r14
  RTL_SRWLOCK *v19; // rbx
  const wchar_t **v20; // rax
  const wchar_t *v21; // r8
  RTL_SRWLOCK *v22; // r13
  RTL_SRWLOCK *v23; // rcx
  int *v24; // rbx
  __int64 v25; // r10
  unsigned int v26; // edx
  __int64 v27; // rdx
  _DWORD v29[4]; // [rsp+30h] [rbp-39h] BYREF
  __int128 v30; // [rsp+40h] [rbp-29h] BYREF
  LPVOID ppv[2]; // [rsp+50h] [rbp-19h] BYREF
  int TlsValue; // [rsp+60h] [rbp-9h] BYREF
  SystemSettings::ShellMode::ShellModeToggle *v33; // [rsp+68h] [rbp-1h]
  HSTRING string; // [rsp+70h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+Fh] BYREF

  v2 = (char)this;
  v33 = this;
  v4 = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    v4 = __g_tracingTlsSlot;
    TlsValue = 0;
    Value = &TlsValue;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      24,
      (unsigned int)&WPP_6e40ed9da2603204fa99d814dc83e3bb_Traceguids,
      (unsigned int)&asc_180345A50[v7],
      v2,
      a2);
  }
  v8 = -1;
  v9 = TlsGetValue(__g_tracingTlsSlot);
  if ( !v9 )
  {
    v8 = __g_tracingTlsSlot;
    v29[0] = 0;
    v9 = v29;
    TlsSetValue(__g_tracingTlsSlot, v29);
  }
  ++*v9;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *v9;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      12,
      (unsigned int)&WPP_6e40ed9da2603204fa99d814dc83e3bb_Traceguids,
      (unsigned int)&asc_180345A50[v11],
      (char)&SystemSettings::ShellMode::g_ShellModeSingleton);
  }
  *(_QWORD *)&v30 = 0LL;
  ppv[0] = 0LL;
  Instance = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, ppv);
  if ( Instance >= 0 )
    Instance = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, __int128 *))(*(_QWORD *)ppv[0] + 24LL))(
                 ppv[0],
                 &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                 &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                 &v30);
  v13 = ppv[0];
  if ( ppv[0] )
  {
    ppv[0] = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( Instance >= 0 )
    Instance = (*(__int64 (__fastcall **)(_QWORD, bool, __int64))(*(_QWORD *)v30 + 32LL))(v30, a2 != 0, 4LL);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = (unsigned int)(5 * *v9);
    if ( (unsigned int)v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479 - v14;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      13,
      (unsigned int)&WPP_6e40ed9da2603204fa99d814dc83e3bb_Traceguids,
      (unsigned int)&asc_180345A50[v15],
      (char)&SystemSettings::ShellMode::g_ShellModeSingleton,
      Instance);
  }
  v16 = v30;
  if ( (_QWORD)v30 )
  {
    *(_QWORD *)&v30 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  --*v9;
  if ( v8 != -1 && TlsGetValue(v8) )
    TlsSetValue(v8, 0LL);
  v17 = -1;
  v18 = TlsGetValue(__g_tracingTlsSlot);
  if ( !v18 )
  {
    v17 = __g_tracingTlsSlot;
    v29[0] = 0;
    v18 = v29;
    TlsSetValue(__g_tracingTlsSlot, v29);
  }
  ++*v18;
  v19 = (RTL_SRWLOCK *)v33;
  v20 = (const wchar_t **)*((_QWORD *)v33 + 11);
  if ( v20 )
    v21 = *v20;
  else
    v21 = L"Dynamic";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_sSS(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)L"QuickActionIsActive", (__int64)v21);
  WindowsCreateStringReference(L"QuickActionIsActive", 0x13u, &hstringHeader, &string);
  v22 = v19 + 16;
  *(_QWORD *)&v30 = v19 + 15;
  v23 = v19 + 16;
  ppv[0] = v19;
  ppv[1] = string;
  v24 = 0LL;
  AcquireSRWLockExclusive(v23);
  v25 = v30;
  if ( *(_QWORD *)v30 )
  {
    v24 = *(int **)v30;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::UI::ApplicationSettings::IWebAccountProviderCommandInvokedHandler,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(*(_QWORD *)v30);
  }
  if ( v22 )
  {
    ReleaseSRWLockExclusive(v22);
    v25 = v30;
  }
  if ( v24 )
  {
    v30 = *(_OWORD *)ppv;
    Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_fdf03ba5f5a8b3fc314dcebdf95ccaa0_,Windows::Foundation::ITypedEventHandler<IInspectable *,HSTRING__ *>>(
      &v30,
      v24,
      v25);
    if ( !ATL::SafeDecrementReferenceMultiThread(v24 + 3) )
    {
      (*(void (__fastcall **)(int *, __int64))(*(_QWORD *)v24 + 24LL))(v24, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  --*v18;
  if ( v17 != -1 && TlsGetValue(v17) )
    TlsSetValue(v17, 0LL);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v26 = 5 * *Value;
    if ( v26 > 0x1E1 )
      v27 = 0LL;
    else
      v27 = 479LL - v26;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      25,
      (unsigned int)&WPP_6e40ed9da2603204fa99d814dc83e3bb_Traceguids,
      (unsigned int)&asc_180345A50[v27],
      (char)v33,
      Instance);
  }
  --*Value;
  if ( v4 != -1 && TlsGetValue(v4) )
    TlsSetValue(v4, 0LL);
  return (unsigned int)Instance;
}
