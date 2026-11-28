/*
 * XREFs of ?SetValue@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800D0810
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ??$QueueTaskWithDelay@V_lambda_fdd83d414d5827c0ce2d9a5738d5f47c_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@KPEAPEAUIUnknown@@AEBV_lambda_fdd83d414d5827c0ce2d9a5738d5f47c_@@@Z @ 0x1800CF788 (--$QueueTaskWithDelay@V_lambda_fdd83d414d5827c0ce2d9a5738d5f47c_@@@ComTaskPool@Internal@Windows@.c)
 */

__int64 __fastcall SystemSettings::DataModel::DisplayScalingOverride::SetValue(
        SystemSettings::DataModel::DisplayScalingOverride *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int *v7; // rsi
  int v8; // eax
  __int64 v9; // rdx
  bool v10; // cf
  __int64 v11; // rcx
  __int64 v12; // r8
  _RTL_CRITICAL_SECTION *v14; // [rsp+20h] [rbp-28h] BYREF
  SystemSettings::DataModel::DisplayScalingOverride *v15; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v17; // [rsp+68h] [rbp+20h] BYREF

  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180303318, (const unsigned __int16 *)a3) )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      286LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
      (const char *)0x80070057LL);
    return v6;
  }
  if ( !a3 )
    return 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v5 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
         a3,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         &v17);
  v6 = v5;
  if ( v5 >= 0 )
  {
    DisplayDataSingletonBase::Lock(*((_QWORD *)this + 35), (__int64)&v14);
    v7 = (int *)((char *)this + 228);
    v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v17 + 88LL))(v17, (char *)this + 228);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 261LL;
LABEL_10:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
        (const char *)(unsigned int)v8);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
      goto LABEL_11;
    }
    if ( *v7 < (int)((__int64)(*((_QWORD *)this + 31) - *((_QWORD *)this + 30)) >> 3) )
    {
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 35) + 40LL))(
             *((_QWORD *)this + 35),
             *(unsigned int *)(*((_QWORD *)this + 30) + 8LL * *v7 + 4));
      v6 = v8;
      if ( v8 < 0 )
      {
        v9 = 264LL;
        goto LABEL_10;
      }
      _InterlockedExchange((volatile __int32 *)this + 66, 1);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v14);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_18028EEF8);
    v10 = *((_BYTE *)this + 232) != 0;
    v15 = this;
    Windows::Internal::ComTaskPool::QueueTaskWithDelay<_lambda_fdd83d414d5827c0ce2d9a5738d5f47c_>(
      v11,
      v10 ? 0 : 0x7D0,
      v12,
      (__int64)&v15);
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_180303388);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    return 0LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    257LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
    (const char *)(unsigned int)v5);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v6;
}
