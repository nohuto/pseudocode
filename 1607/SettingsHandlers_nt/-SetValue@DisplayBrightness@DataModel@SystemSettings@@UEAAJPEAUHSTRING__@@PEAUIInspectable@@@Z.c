/*
 * XREFs of ?SetValue@DisplayBrightness@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800CAAF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18000FDE0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?RecordBrightnessChangedTelemetryPoint@DisplayBrightness@DataModel@SystemSettings@@AEAAXH@Z @ 0x1800CA934 (-RecordBrightnessChangedTelemetryPoint@DisplayBrightness@DataModel@SystemSettings@@AEAAXH@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayBrightness::SetValue(
        SystemSettings::DataModel::DisplayBrightness *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  int *v8; // rsi
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+48h] [rbp+20h] BYREF

  if ( !*(_BYTE *)(*((_QWORD *)this + 45) + 168LL) )
  {
    v5 = 491LL;
LABEL_11:
    v7 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
      (const char *)0x80070057LL);
    return v7;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a2) )
  {
    v5 = 511LL;
    goto LABEL_11;
  }
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v12);
  v7 = v6;
  if ( v6 >= 0 )
  {
    DisplayDataSingletonBase::Lock(*((_QWORD *)this + 45), (__int64)&v13);
    v8 = (int *)((char *)this + 352);
    v9 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v12 + 88LL))(v12, (char *)this + 352);
    v7 = v9;
    if ( v9 >= 0 )
    {
      SystemSettings::DataModel::DisplayBrightness::RecordBrightnessChangedTelemetryPoint(this, *v8);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 45) + 232LL))(
        *((_QWORD *)this + 45),
        (unsigned int)*v8);
      *v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 45) + 224LL))(*((_QWORD *)this + 45));
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180393250);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F0,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v7;
}
