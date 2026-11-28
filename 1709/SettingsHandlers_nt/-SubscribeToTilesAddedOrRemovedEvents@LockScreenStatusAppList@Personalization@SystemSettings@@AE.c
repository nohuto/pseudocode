/*
 * XREFs of ?SubscribeToTilesAddedOrRemovedEvents@LockScreenStatusAppList@Personalization@SystemSettings@@AEAAJXZ @ 0x1801580FC
 * Callers:
 *     ?HandleNotification@LockScreenStatusAppList@Personalization@SystemSettings@@EEAAXW4LockScreenNotification@23@@Z @ 0x180156F10 (-HandleNotification@LockScreenStatusAppList@Personalization@SystemSettings@@EEAAXW4LockScreenNot.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180019414 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsWeak@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@YAJPEAUILockScreenSettingsTileData@lockframework@@PEAVWeakRef@01@@Z @ 0x180155934 (--$AsWeak@UILockScreenSettingsTileData@lockframework@@@WRL@Microsoft@@YAJPEAUILockScreenSettings.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileManager_____ptr64_lockframework::ILockScreenSettingsTileManager_____ptr64__IInspectable_____ptr64_::_)(lockframework::ILockScreenSettingsTileManager_____ptr64_IInspectable_____ptr64)___ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_a411b465b2b5d648cdbd94a0f25a80df___1_lockframework::ILockScreenSettingsTileManager_____ptr64_IInspectable_____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_a411b465b2b5d648cdbd94a0f25a80df___1_lockframework::ILockScreenSettingsTileManager_____ptr64_IInspectable_____ptr64_ @ 0x180155BD8 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IType_ea_180155BD8.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1801561EC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LockUTMMigration@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180157AFC (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LockUTMMigration@@@wil@@CAX_NW4Repor.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::LockScreenStatusAppList::SubscribeToTilesAddedOrRemovedEvents(
        SystemSettings::Personalization::LockScreenStatusAppList *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  unsigned int v6; // ebx
  int v8; // eax
  __int64 (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rbx
  __int64 *v10; // rax
  int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // rdi
  __int64 *v14; // rbx
  void *v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  _QWORD v18[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  char v20; // [rsp+68h] [rbp+28h] BYREF
  __int64 v21; // [rsp+70h] [rbp+30h] BYREF
  __int64 *v22; // [rsp+78h] [rbp+38h] BYREF

  wil::Feature<__WilFeatureTraits_Feature_LockUTMMigration>::ReportUsageToService((__int64)this, a2, a3);
  v4 = *((_QWORD *)this + 34);
  if ( !v4 )
  {
    v5 = 773LL;
LABEL_3:
    v6 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)0x8000FFFFLL);
    return v6;
  }
  v20 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v4 + 72LL))(v4, &v20);
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x307,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v8);
    return v6;
  }
  if ( !v20 )
  {
    v5 = 776LL;
    goto LABEL_3;
  }
  v21 = 0LL;
  v22 = &v21;
  v9 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 34);
  v10 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v22);
  v11 = Microsoft::WRL::AsWeak<lockframework::ILockScreenSettingsTileData>(v9, v10);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v13 = v21;
    v18[0] = v21;
    if ( v21 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
    v18[1] = this;
    v14 = 0LL;
    v15 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v15 )
    {
      v14 = (__int64 *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_lockframework::LockScreenSettingsTileManager_____ptr64_lockframework::ILockScreenSettingsTileManager_____ptr64__IInspectable_____ptr64_::___lockframework::ILockScreenSettingsTileManager_____ptr64_IInspectable_____ptr64____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_a411b465b2b5d648cdbd94a0f25a80df___1_lockframework::ILockScreenSettingsTileManager_____ptr64_IInspectable_____ptr64_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::ITypedEventHandler_lockframework::LockScreenSettingsTileManager_____ptr64_IInspectable_____ptr64__Microsoft::WRL::FtmBase___lambda_a411b465b2b5d648cdbd94a0f25a80df___1_lockframework::ILockScreenSettingsTileManager_____ptr64_IInspectable_____ptr64_(
                         (__int64)v15,
                         v18);
      v13 = v18[0];
    }
    v22 = v14;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    if ( v14 )
    {
      v16 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, char *))(**((_QWORD **)this + 34) + 112LL))(
              *((_QWORD *)this + 34),
              v14,
              (char *)this + 280);
      v12 = v16;
      if ( v16 >= 0 )
        v12 = 0;
      else
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x318,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
          (const char *)(unsigned int)v16);
    }
    else
    {
      v12 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x316,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
        (const char *)0x8007000ELL);
    }
    if ( v14 )
      (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x30B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenstatusitems.cpp",
      (const char *)(unsigned int)v11);
  }
  v17 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return v12;
}
