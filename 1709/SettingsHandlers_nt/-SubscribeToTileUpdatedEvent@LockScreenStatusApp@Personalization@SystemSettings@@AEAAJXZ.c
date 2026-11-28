/*
 * XREFs of ?SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x180157F74
 * Callers:
 *     ?CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@PEAUILockScreenSettingsTileData@lockframework@@PEAPEAV123@@Z @ 0x1801566F8 (-CreateInstance@LockScreenStatusApp@Personalization@SystemSettings@@SAJPEAUHSTRING__@@00U_GUID@@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsWeak@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@YAJPEAUILockScreenSettingsTileData@lockframework@@PEAVWeakRef@01@@Z @ 0x180155934 (--$AsWeak@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@YAJPEAUILockScreenSettings.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileData_____ptr64_lockframework::ILockScreenSettingsTileData_____ptr64__IInspectable_____ptr64_::_)(lockframework::ILockScreenSettingsTileData_____ptr64_IInspectable_____ptr64)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_a8680876c381d8f4a9762b128a799b12___1_lockframework::ILockScreenSettingsTileData_____ptr64_IInspectable_____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_a8680876c381d8f4a9762b128a799b12___1_lockframework::ILockScreenSettingsTileData_____ptr64_IInspectable_____ptr64_ @ 0x180155B30 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--ITypedEventHandler.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1801561EC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusApp::SubscribeToTileUpdatedEvent(
        SystemSettings::Personalization::LockScreenStatusApp *this)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v3; // rax
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rdi
  __int64 *v7; // rbx
  void *v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  _QWORD v12[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v14; // [rsp+60h] [rbp+20h] BYREF
  __int64 *v15; // [rsp+68h] [rbp+28h] BYREF

  v14 = 0LL;
  v15 = &v14;
  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 34);
  v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v15);
  v4 = Microsoft::WRL::AsWeak<lockframework::ILockScreenSettingsTileData>(v2, v3);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = v14;
    v12[0] = v14;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
    v12[1] = this;
    v7 = 0LL;
    v8 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
    {
      v7 = (__int64 *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileData_____ptr64_lockframework::ILockScreenSettingsTileData_____ptr64__IInspectable_____ptr64_::___lockframework::ILockScreenSettingsTileData_____ptr64_IInspectable_____ptr64____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_a8680876c381d8f4a9762b128a799b12___1_lockframework::ILockScreenSettingsTileData_____ptr64_IInspectable_____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileData_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_a8680876c381d8f4a9762b128a799b12___1_lockframework::ILockScreenSettingsTileData_____ptr64_IInspectable_____ptr64_(
                        (__int64)v8,
                        v12);
      v6 = v12[0];
    }
    v15 = v7;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    if ( v7 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, char *))(**((_QWORD **)this + 34) + 88LL))(
             *((_QWORD *)this + 34),
             v7,
             (char *)this + 280);
      v5 = v9;
      if ( v9 >= 0 )
        v5 = 0;
      else
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0xAE,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v9);
    }
    else
    {
      v5 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAC,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)0x8007000ELL);
    }
    if ( v7 )
      (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0xA1,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v4);
  }
  v10 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v5;
}
