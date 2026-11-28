/*
 * XREFs of ?GetPossibleValues@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800BD170
 * Callers:
 *     <none>
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18000F310 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$ScopeExit@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@details@0@$$QEAV_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@Z @ 0x1800429E8 (--$ScopeExit@V_lambda_db12aa4ea2e318fe0d67066dae61f231_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_db12a.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x180054F5C (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180056694 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceL_ea_180056694.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180059C00 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18005F190 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?EnumResolutions@CDisplayDataSingleton@@QEAAJPEAHPEAV?$vector@UDisplayResolutionEntry@@V?$allocator@UDisplayResolutionEntry@@@std@@@std@@@Z @ 0x1800BCE88 (-EnumResolutions@CDisplayDataSingleton@@QEAAJPEAHPEAV-$vector@UDisplayResolutionEntry@@V-$alloca.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_CreateResolutionStringValue@CDisplayResolution@DataModel@SystemSettings@@AEAAJUDisplayResolutionEntry@@PEAPEAUIInspectable@@@Z @ 0x1800C52F8 (-_CreateResolutionStringValue@CDisplayResolution@DataModel@SystemSettings@@AEAAJUDisplayResoluti.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DF56C (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18022D080 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CDisplayResolution::GetPossibleValues(
        RTL_SRWLOCK *this,
        struct IInspectable **a2)
{
  unsigned int CanCastTo; // esi
  __int64 v5; // rdx
  RTL_SRWLOCK *v6; // rdi
  __int64 *v7; // r12
  _DWORD *Ptr; // rcx
  void *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  unsigned __int64 v14; // r9
  char *v15; // rdx
  char *i; // r8
  __int64 v17; // xmm1_8
  int v18; // ecx
  _DWORD *v19; // rbx
  _DWORD *v20; // rdi
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // rbx
  const struct _GUID *v25; // rcx
  struct IInspectable *v26; // r8
  const struct _GUID *v27; // r10
  const struct _GUID *v28; // rcx
  const struct _GUID *v29; // rcx
  struct IInspectable *v30; // r8
  const struct _GUID *v31; // rcx
  __int64 v32; // r8
  struct IInspectable *v33; // r9
  const struct _GUID *v34; // r10
  int v35; // esi
  struct IInspectable *v36; // r9
  int v38; // [rsp+20h] [rbp-50h] BYREF
  SystemSettings::DataModel::CDisplayResolution *v39; // [rsp+28h] [rbp-48h] BYREF
  __int64 v40; // [rsp+30h] [rbp-40h] BYREF
  char v41; // [rsp+38h] [rbp-38h]
  _RTL_CRITICAL_SECTION *v42[2]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v43; // [rsp+50h] [rbp-20h] BYREF
  int v44; // [rsp+58h] [rbp-18h]
  __int64 v45; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  v45 = -2LL;
  *a2 = 0LL;
  DisplayDataSingletonBase::Lock(&g_DisplayDataSingleton, v42);
  if ( !byte_18044DA28 )
  {
    CanCastTo = -2147467259;
    v5 = 625LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
      (const char *)CanCastTo);
    goto LABEL_52;
  }
  v6 = this + 30;
  if ( ((char *)this[31].Ptr - (char *)this[30].Ptr) / 12 )
  {
LABEL_33:
    *a2 = 0LL;
    if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v25, v27) )
    {
      *a2 = v26;
      ((void (__fastcall *)(struct IInspectable *))v26->lpVtbl->AddRef)(v26);
      goto LABEL_51;
    }
    if ( InlineIsEqualGUID(v28, &GUID_b32bdca4_5e52_5b27_bc5d_d66a1a268c2a) )
    {
      *a2 = v30;
      CanCastTo = 0;
      goto LABEL_45;
    }
    if ( InlineIsEqualGUID(v29, &GUID_092b849b_60b1_52be_a44a_6fe8e933cbe4) )
    {
      *a2 = v33;
    }
    else
    {
      if ( !InlineIsEqualGUID(v31, &GUID_7b81c56a_0985_518d_baa9_0da9ae009f65) )
      {
        v35 = -2147467262;
        goto LABEL_43;
      }
      *a2 = v36 + 1;
    }
    v35 = 0;
LABEL_43:
    if ( v35 >= 0 )
    {
LABEL_46:
      ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
LABEL_51:
      CanCastTo = 0;
      goto LABEL_52;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,1,0>::CanCastTo(
                  v32 + 24,
                  v34);
LABEL_45:
    if ( (CanCastTo & 0x80000000) != 0 )
    {
      v5 = 682LL;
      goto LABEL_50;
    }
    goto LABEL_46;
  }
  v39 = (SystemSettings::DataModel::CDisplayResolution *)this;
  wil::ScopeExit<_lambda_db12aa4ea2e318fe0d67066dae61f231_>((__int64)&v40, &v39);
  v7 = (__int64 *)&this[33];
  Ptr = this[33].Ptr;
  if ( Ptr )
  {
    Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(Ptr);
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&this[33]);
    *v7 = 0LL;
    v9 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v9
      || (v10 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v9)) == 0 )
    {
      CanCastTo = -2147024882;
      v11 = 642LL;
      goto LABEL_28;
    }
    *v7 = v10;
  }
  if ( !CDisplayData::_IsViewActive(qword_18044DA78, dword_18044DA84, 0) )
  {
LABEL_32:
    v41 = 0;
    goto LABEL_33;
  }
  v38 = -1;
  v13 = CDisplayDataSingleton::EnumResolutions(v12, &v38, &this[30].Ptr);
  CanCastTo = v13;
  if ( v13 < 0 )
  {
    v14 = (unsigned int)v13;
    v11 = 653LL;
    goto LABEL_29;
  }
  v15 = (char *)this[31].Ptr;
  for ( i = (char *)v6->Ptr; i != v15; i += 12 )
  {
    v15 -= 12;
    if ( i == v15 )
      break;
    v17 = *(_QWORD *)i;
    v18 = *((_DWORD *)i + 2);
    *(_QWORD *)i = *(_QWORD *)v15;
    *((_DWORD *)i + 2) = *((_DWORD *)v15 + 2);
    *(_QWORD *)v15 = v17;
    *((_DWORD *)v15 + 2) = v18;
  }
  if ( (unsigned __int64)((LODWORD(this[31].Ptr) - LODWORD(this[30].Ptr)) / 12 - v38 - 1) <= 0x7FFFFFFF )
  {
    v38 = (LODWORD(this[31].Ptr) - LODWORD(this[30].Ptr)) / 12 - v38 - 1;
    v19 = v6->Ptr;
    v20 = this[31].Ptr;
    while ( v19 != v20 )
    {
      v39 = 0LL;
      v43 = *(_QWORD *)v19;
      v44 = v19[2];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
      v22 = SystemSettings::DataModel::CDisplayResolution::_CreateResolutionStringValue(v21, &v43, &v39);
      CanCastTo = v22;
      if ( v22 < 0 )
      {
        v23 = 667LL;
        goto LABEL_25;
      }
      v22 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              *v7,
              0,
              (__int64)v39,
              1);
      CanCastTo = v22;
      if ( v22 < 0 )
      {
        v23 = 668LL;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
        goto LABEL_30;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v39);
      v19 += 3;
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180344A18);
    LODWORD(this[29].Ptr) = v38;
    goto LABEL_32;
  }
  v38 = -1;
  CanCastTo = -2147024362;
  v11 = 662LL;
LABEL_28:
  v14 = CanCastTo;
LABEL_29:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
    (const char *)v14);
LABEL_30:
  if ( v41 )
  {
    v41 = 0;
    v24 = v40;
    *(_QWORD *)(v40 + 248) = *(_QWORD *)(v40 + 240);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v24 + 264);
    *(_DWORD *)(v24 + 232) = -1;
  }
LABEL_52:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v42);
  return CanCastTo;
}
