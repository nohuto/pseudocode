/*
 * XREFs of ?GetValue@DisplayOrientation@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BE710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x180054428 (--$CopyTo@UIInspectable@@@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@UPropertyValueUInt.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x180054F5C (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180056C58 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800586AC (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180059C00 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18005F190 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ??$?0$00@StringReference@Internal@Windows@@QEAA@AEAY00$$CBG@Z @ 0x1800B78A8 (--$-0$00@StringReference@Internal@Windows@@QEAA@AEAY00$$CBG@Z.c)
 *     ?GetViewOrientation@CDisplayDataSingleton@@QEAAJHPEAKH@Z @ 0x1800BEADC (-GetViewOrientation@CDisplayDataSingleton@@QEAAJHPEAKH@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_Initialize@DisplayOrientation@DataModel@SystemSettings@@AEAAXXZ @ 0x1800C5C50 (-_Initialize@DisplayOrientation@DataModel@SystemSettings@@AEAAXXZ.c)
 *     ?_IsPortraitMonitor@DisplayOrientation@DataModel@SystemSettings@@AEAA_NK@Z @ 0x1800C5E94 (-_IsPortraitMonitor@DisplayOrientation@DataModel@SystemSettings@@AEAA_NK@Z.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DF56C (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18022D080 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayOrientation::GetValue(
        SystemSettings::DataModel::DisplayOrientation *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ebx
  __int64 v9; // rdx
  const unsigned __int16 *v10; // rdx
  CDisplayDataSingleton *v11; // rcx
  int ViewOrientation; // eax
  SystemSettings::DataModel::DisplayOrientation *v13; // rcx
  unsigned __int64 v14; // r9
  bool v15; // zf
  struct IInspectable **v16; // r8
  unsigned int v17; // eax
  int ResourceStringValue; // eax
  HSTRING *v19; // rax
  int v20; // eax
  __int64 *v21; // rdi
  _DWORD *v22; // rcx
  void *v23; // rax
  __int64 v24; // rax
  int v25; // eax
  CDisplayDataSingleton *v26; // rcx
  int v27; // eax
  int v28; // eax
  CDisplayDataSingleton *v29; // rcx
  int v30; // eax
  SystemSettings::DataModel::DisplayOrientation *v31; // rcx
  bool IsPortraitMonitor; // al
  int v33; // r12d
  int v34; // esi
  _DWORD *v35; // r14
  int v36; // ebx
  struct IInspectable **v37; // r8
  int v38; // eax
  int v39; // eax
  __int64 v40; // rdx
  bool v42; // [rsp+30h] [rbp-50h]
  unsigned int v43; // [rsp+34h] [rbp-4Ch] BYREF
  struct IInspectable *v44; // [rsp+38h] [rbp-48h] BYREF
  int v45; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v46; // [rsp+44h] [rbp-3Ch] BYREF
  _BYTE v47[8]; // [rsp+48h] [rbp-38h] BYREF
  _RTL_CRITICAL_SECTION *v48; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  DisplayDataSingletonBase::Lock(&g_DisplayDataSingleton, &v48);
  *a3 = 0LL;
  SystemSettings::DataModel::DisplayOrientation::_Initialize(this);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v6) )
  {
    if ( !byte_18044DA28 )
    {
      v8 = -2147467259;
      v9 = 775LL;
LABEL_45:
      v14 = v8;
      goto LABEL_46;
    }
    if ( CDisplayData::_IsViewActive(qword_18044DA78, dword_18044DA84, 0) )
    {
      v43 = 0;
      ViewOrientation = CDisplayDataSingleton::GetViewOrientation(v11, dword_18044DA84, &v43, 0);
      v8 = ViewOrientation;
      if ( ViewOrientation < 0 )
      {
        v14 = (unsigned int)ViewOrientation;
        v9 = 780LL;
LABEL_46:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
          (const char *)v14);
        goto LABEL_47;
      }
      v15 = !SystemSettings::DataModel::DisplayOrientation::_IsPortraitMonitor(v13, v43);
      v17 = v43;
      if ( !v15 )
      {
        v17 = ((_BYTE)v43 + 1) & 3;
        v43 = v17;
      }
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                              (const WCHAR *)off_180327018[v17],
                              a3,
                              v16);
      v8 = ResourceStringValue;
      if ( ResourceStringValue < 0 )
      {
        v14 = (unsigned int)ResourceStringValue;
        v9 = 787LL;
        goto LABEL_46;
      }
    }
    else
    {
      v19 = Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[1])v10);
      v20 = SystemSettings::DataModel::PropValueHelper::CreateString(*v19, a3);
      v8 = v20;
      if ( v20 < 0 )
      {
        v14 = (unsigned int)v20;
        v9 = 792LL;
        goto LABEL_46;
      }
    }
LABEL_43:
    v8 = 0;
    goto LABEL_47;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v7) )
  {
    v8 = -2147024809;
    v9 = 847LL;
    goto LABEL_45;
  }
  v21 = (__int64 *)((char *)this + 240);
  v22 = (_DWORD *)*((_QWORD *)this + 30);
  if ( v22 )
  {
    v27 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(v22);
    v8 = v27;
    if ( v27 < 0 )
    {
      v14 = (unsigned int)v27;
      v9 = 804LL;
      goto LABEL_46;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((char *)this + 240);
    *v21 = 0LL;
    v23 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( !v23
      || (v24 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v23)) == 0 )
    {
      v8 = -2147024882;
      v9 = 799LL;
      goto LABEL_45;
    }
    *v21 = v24;
  }
  if ( !byte_18044DA28 )
    goto LABEL_43;
  if ( !CDisplayData::_IsViewActive(qword_18044DA78, dword_18044DA84, 0) )
  {
LABEL_38:
    v39 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::CopyTo<IInspectable>(
            (__int64)v21,
            a3);
    v8 = v39;
    if ( v39 < 0 )
    {
      v14 = (unsigned int)v39;
      v9 = 842LL;
      goto LABEL_46;
    }
    goto LABEL_43;
  }
  v25 = (*(__int64 (__fastcall **)(struct CDisplayData *, _QWORD, int *, _BYTE *))(*(_QWORD *)qword_18044DA78 + 280LL))(
          qword_18044DA78,
          (unsigned int)dword_18044DA84,
          &v45,
          v47);
  v8 = v25;
  if ( v25 < 0 )
  {
    v14 = (unsigned int)v25;
    v9 = 814LL;
    goto LABEL_46;
  }
  v28 = CDisplayDataSingleton::GetViewOrientation(v26, dword_18044DA84, &v46, 1);
  v8 = v28;
  if ( v28 < 0 )
  {
    v14 = (unsigned int)v28;
    v9 = 817LL;
    goto LABEL_46;
  }
  v30 = CDisplayDataSingleton::GetViewOrientation(v29, dword_18044DA84, &v43, 0);
  v8 = v30;
  if ( v30 < 0 )
  {
    v14 = (unsigned int)v30;
    v9 = 820LL;
    goto LABEL_46;
  }
  IsPortraitMonitor = SystemSettings::DataModel::DisplayOrientation::_IsPortraitMonitor(v31, v43);
  v33 = v45 & *((_DWORD *)this + 59);
  v34 = 0;
  v35 = &unk_1803920B8;
  v42 = IsPortraitMonitor;
  while ( 1 )
  {
    v36 = v34;
    if ( IsPortraitMonitor )
      v36 = (v34 + 1) % 4;
    if ( (v33 & *v35) == 0 && v34 != v46 )
      goto LABEL_37;
    v44 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
    v38 = SystemSettings::DataModel::GetResourceStringValue((const WCHAR *)off_180327018[v36], &v44, v37);
    v8 = v38;
    if ( v38 < 0 )
      break;
    v38 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            *v21,
            0,
            (__int64)v44,
            1);
    v8 = v38;
    if ( v38 < 0 )
    {
      v40 = 837LL;
      goto LABEL_42;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
LABEL_37:
    ++v34;
    ++v35;
    IsPortraitMonitor = v42;
    if ( (unsigned __int64)v34 >= 4 )
      goto LABEL_38;
  }
  v40 = 836LL;
LABEL_42:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v40,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
    (const char *)(unsigned int)v38);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v44);
LABEL_47:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v48);
  return v8;
}
