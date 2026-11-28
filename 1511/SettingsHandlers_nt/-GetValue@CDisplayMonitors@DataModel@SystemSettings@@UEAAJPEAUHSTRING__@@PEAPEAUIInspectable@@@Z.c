/*
 * XREFs of ?GetValue@CDisplayMonitors@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C11D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??0?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@1234@Upermission@01234@@Z @ 0x180028E60 (--0-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISettingI.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002C6C0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C934 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 *     ?CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z @ 0x180046EA4 (-CreateInt32@PropValueHelper@DataModel@SystemSettings@@SAJHPEAPEAUIInspectable@@@Z.c)
 *     ??$As@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B8FD8 (--$As@U-$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@@-$.c)
 *     ?ArePathsChanged@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BE8A0 (-ArePathsChanged@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?GetViewCount@CDisplayDataSingleton@@UEAAHXZ @ 0x1800C20B0 (-GetViewCount@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ @ 0x1800C3BC0 (-IsDisabledByGroupPolicy@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?MonitorItemForView@DataModel@SystemSettings@@YAPEAUISettingItem@12@I@Z @ 0x1800C477C (-MonitorItemForView@DataModel@SystemSettings@@YAPEAUISettingItem@12@I@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayMonitors::GetValue(
        SystemSettings::DataModel::CDisplayMonitors *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rax
  const unsigned __int16 *v7; // r8
  unsigned int v8; // r14d
  int *p_TlsValue; // rsi
  unsigned int v10; // ecx
  __int64 v11; // rbx
  const wchar_t *StringRawBuffer; // rax
  int v13; // ebx
  const unsigned __int16 *v14; // r8
  void *v15; // rax
  __int64 v16; // rax
  unsigned int v17; // edx
  __int64 v18; // rdi
  unsigned int ViewCount; // ebx
  const unsigned __int16 *v20; // r8
  int Int32; // eax
  const unsigned __int16 *v22; // r8
  int IsDisabledByGroupPolicy; // eax
  unsigned int v24; // edx
  __int64 v25; // r15
  __int64 v27; // [rsp+28h] [rbp-28h]
  __int64 (__fastcall ***v28)(_QWORD, GUID *, struct IInspectable **); // [rsp+30h] [rbp-20h] BYREF
  int TlsValue; // [rsp+38h] [rbp-18h] BYREF
  struct SystemSettings::DataModel::ISettingItem *v30; // [rsp+40h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v31; // [rsp+48h] [rbp-8h] BYREF
  DWORD v32; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v33; // [rsp+A8h] [rbp+58h] BYREF

  DisplayDataSingletonBase::Lock(&g_DisplayDataSingleton, &v31);
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v32 = -1;
  v8 = 0;
  p_TlsValue = Value;
  if ( !Value )
  {
    v32 = __g_tracingTlsSlot;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *p_TlsValue;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x18u,
      &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
      &asc_180303B80[v11],
      (char)this,
      StringRawBuffer);
  }
  *a3 = 0LL;
  v13 = -2147024809;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v7) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302CF0, v14) )
    {
      Int32 = SystemSettings::DataModel::PropValueHelper::CreateInt32(
                dword_1803A1BD4 & (unsigned int)-(byte_1803A1B78 != 0),
                a3);
LABEL_31:
      v13 = Int32;
      goto LABEL_32;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302D40, v20) )
    {
      if ( byte_1803A1B78 )
      {
        IsDisabledByGroupPolicy = CDisplayDataSingleton::ArePathsChanged((CDisplayDataSingleton *)&g_DisplayDataSingleton);
LABEL_30:
        Int32 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsDisabledByGroupPolicy != 0, a3);
        goto LABEL_31;
      }
    }
    else
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180302D18, v22) )
        goto LABEL_32;
      if ( byte_1803A1B78 )
      {
        IsDisabledByGroupPolicy = CDisplayDataSingleton::IsDisabledByGroupPolicy((CDisplayDataSingleton *)&g_DisplayDataSingleton);
        goto LABEL_30;
      }
    }
    IsDisabledByGroupPolicy = 0;
    goto LABEL_30;
  }
  v28 = 0LL;
  v33 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v33);
  v33 = 0LL;
  v15 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v15
    && (v16 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>((__int64)v15),
        (v18 = v16) != 0) )
  {
    v33 = v16;
    if ( byte_1803A1B78 )
      ViewCount = CDisplayDataSingleton::GetViewCount((CDisplayDataSingleton *)&g_DisplayDataSingleton);
    else
      ViewCount = 0;
    if ( ViewCount )
    {
      do
      {
        v30 = SystemSettings::DataModel::MonitorItemForView((SystemSettings::DataModel *)v8, v17);
        Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
          v18,
          0,
          (__int64)v30,
          1);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        ++v8;
      }
      while ( v8 < ViewCount );
    }
    v13 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::As<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>>(
            &v33,
            (__int64 *)&v28);
    if ( v13 >= 0 )
      v13 = (**v28)(v28, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3);
  }
  else
  {
    v13 = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
LABEL_32:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v24 = 5 * *p_TlsValue;
    if ( v24 > 0x1E1 )
      v25 = 0LL;
    else
      v25 = 479LL - v24;
    LODWORD(v27) = v13;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
      &asc_180303B80[v25],
      this,
      v27);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v32);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v31);
  return (unsigned int)v13;
}
