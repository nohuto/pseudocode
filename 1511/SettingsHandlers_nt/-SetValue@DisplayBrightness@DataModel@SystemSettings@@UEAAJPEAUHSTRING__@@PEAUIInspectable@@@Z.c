/*
 * XREFs of ?SetValue@DisplayBrightness@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800CE470
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetBrightness@CDisplayDataSingleton@@UEAAKXZ @ 0x1800BFF40 (-GetBrightness@CDisplayDataSingleton@@UEAAKXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?SetBrightness@CDisplayDataSingleton@@QEAAJK@Z @ 0x1800C6400 (-SetBrightness@CDisplayDataSingleton@@QEAAJK@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayBrightness::SetValue(
        RTL_SRWLOCK *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // ebx
  RTL_SRWLOCK *v8; // rsi
  int v9; // eax
  CDisplayDataSingleton *v10; // rcx
  _RTL_CRITICAL_SECTION *v12[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  if ( !byte_1803A1B78 )
  {
    v5 = 373LL;
LABEL_11:
    v7 = -2147024809;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
      (const char *)0x80070057LL);
    return v7;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
  {
    v5 = 391LL;
    goto LABEL_11;
  }
  v14 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v14);
  v7 = v6;
  if ( v6 >= 0 )
  {
    DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)v12);
    v8 = this + 27;
    v9 = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK *))(*(_QWORD *)v14 + 88LL))(v14, this + 27);
    v7 = v9;
    if ( v9 >= 0 )
    {
      CDisplayDataSingleton::SetBrightness(v10, (unsigned __int8)v8->Ptr);
      LODWORD(v8->Ptr) = CDisplayDataSingleton::GetBrightness((CDisplayDataSingleton *)&g_DisplayDataSingleton);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v12);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180304028);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      return 0LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      381LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v12);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      378LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v7;
}
