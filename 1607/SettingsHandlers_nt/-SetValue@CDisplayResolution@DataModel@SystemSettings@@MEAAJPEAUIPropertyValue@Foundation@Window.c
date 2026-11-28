/*
 * XREFs of ?SetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800C3640
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAt@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x180057290 (-GetAt@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collec.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18005D0F0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ?InvokeUserFeedbackForResolutionChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ @ 0x1800C0048 (-InvokeUserFeedbackForResolutionChange@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAXXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CDisplayResolution::SetValue(
        SystemSettings::DataModel::CDisplayResolution *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  unsigned int v4; // ebx
  __int64 v5; // r9
  __int64 v6; // rdx
  int Size; // eax
  const WCHAR *StringRawBuffer; // r12
  __int64 v9; // rdi
  unsigned int v10; // esi
  int v11; // eax
  const unsigned __int16 *v12; // r8
  __int64 v13; // rdx
  HSTRING string; // [rsp+20h] [rbp-20h] BYREF
  SystemSettings::DataModel *v16; // [rsp+28h] [rbp-18h] BYREF
  _RTL_CRITICAL_SECTION *v17[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned int v19; // [rsp+80h] [rbp+40h] BYREF
  unsigned int *v20; // [rsp+88h] [rbp+48h] BYREF

  v17[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)v17);
  if ( !byte_18044DA28 )
  {
    v4 = -2147467259;
    v5 = 2147500037LL;
    v6 = 689LL;
    goto LABEL_8;
  }
  Size = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
           a2,
           &string);
  v4 = Size;
  if ( Size < 0 )
  {
    v6 = 692LL;
    goto LABEL_7;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
           *((_QWORD *)this + 33),
           &v19);
  v4 = Size;
  if ( Size < 0 )
  {
    v6 = 697LL;
    goto LABEL_7;
  }
  v9 = 0LL;
  v10 = 0;
  if ( !v19 )
  {
LABEL_23:
    v4 = 0;
    goto LABEL_24;
  }
  while ( 1 )
  {
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v11 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::GetAt(
            *((_QWORD *)this + 33),
            v10,
            &v20);
    v4 = v11;
    if ( v11 < 0 )
    {
      v13 = 703LL;
      goto LABEL_22;
    }
    v11 = (*(__int64 (__fastcall **)(unsigned int *, SystemSettings::DataModel **))(*(_QWORD *)v20 + 152LL))(v20, &v16);
    v4 = v11;
    if ( v11 < 0 )
    {
      v13 = 705LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
        (const char *)(unsigned int)v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      goto LABEL_24;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(v16, StringRawBuffer, v12) )
      break;
    v9 = (unsigned int)(v9 + 1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    if ( ++v10 >= v19 )
      goto LABEL_16;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
LABEL_16:
  if ( (unsigned int)v9 >= v19 )
    goto LABEL_23;
  Size = (*(__int64 (__fastcall **)(struct CDisplayData *, _QWORD, __int64))(*(_QWORD *)qword_18044DA78 + 120LL))(
           qword_18044DA78,
           (unsigned int)dword_18044DA84,
           *((_QWORD *)this + 30) + 12 * v9);
  v4 = Size;
  if ( Size >= 0 )
  {
    BYTE6(qword_18044DA8C) = 1;
    v19 = 13;
    v20 = &v19;
    SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
      (__int64)&g_DisplayDataSingleton,
      &v20);
    *((_DWORD *)this + 58) = v9;
    DisplaySettingsTelemetry::CDisplaySettingsTelemetry::InvokeUserFeedbackForResolutionChange();
    goto LABEL_23;
  }
  v6 = 717LL;
LABEL_7:
  v5 = (unsigned int)Size;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
    (const char *)v5);
LABEL_24:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v17);
  return v4;
}
