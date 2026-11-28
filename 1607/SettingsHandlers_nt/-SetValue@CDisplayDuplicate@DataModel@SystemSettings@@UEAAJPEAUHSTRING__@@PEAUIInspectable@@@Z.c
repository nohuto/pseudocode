/*
 * XREFs of ?SetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C31B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18004D408 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ?ArePathsChanged@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BBD70 (-ArePathsChanged@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C0DD0 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C4FFC (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?_Initialize@CDisplayDuplicate@DataModel@SystemSettings@@AEAAJXZ @ 0x1800C5B9C (-_Initialize@CDisplayDuplicate@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayDuplicate::SetValue(
        SystemSettings::DataModel::CDisplayDuplicate *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  PVOID *v8; // rcx
  const unsigned __int16 *v9; // r8
  unsigned int v10; // edx
  int v11; // esi
  __int64 v12; // rbx
  const unsigned __int16 *v13; // r8
  int v14; // r14d
  const WCHAR **v15; // rbx
  int v16; // ebx
  unsigned int v17; // edx
  SystemSettings::DataModel *v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  int TlsValue; // [rsp+40h] [rbp-20h] BYREF
  unsigned int *v22; // [rsp+48h] [rbp-18h] BYREF
  _RTL_CRITICAL_SECTION *v23[2]; // [rsp+50h] [rbp-10h] BYREF
  DWORD v24; // [rsp+B0h] [rbp+50h] BYREF
  int v25; // [rsp+B8h] [rbp+58h] BYREF

  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)v23);
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v24 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v24 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v8 = (PVOID *)WPP_GLOBAL_Control;
  v9 = (const unsigned __int16 *)"                                                                                       "
                                 "                                                                                       "
                                 "                                                                                       "
                                 "                                                                                       "
                                 "                                                                                       "
                                 "                                             ";
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *p_TlsValue;
    if ( v10 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
        &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
        &asc_180392130[479LL - v10],
        this);
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  v11 = -2147024809;
  if ( a3 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v9) )
    {
      v11 = SystemSettings::DataModel::CDisplayDuplicate::_Initialize(this);
      if ( v11 >= 0 )
      {
        v20 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        v11 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))a3->lpVtbl->QueryInterface)(
                a3,
                &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                &v20);
        if ( v11 >= 0 )
        {
          v12 = v20;
          WindowsDeleteString(0LL);
          v19 = 0LL;
          v11 = (*(__int64 (__fastcall **)(__int64, SystemSettings::DataModel **))(*(_QWORD *)v12 + 152LL))(v12, &v19);
          if ( v11 >= 0 )
          {
            v14 = 0;
            v15 = (const WCHAR **)((char *)this + 272);
            while ( v14 < *((_DWORD *)this + 60) )
            {
              if ( SystemSettings::DataModel::IsHstringEqual(v19, *v15, v13) )
              {
                v16 = CDisplayDataSingleton::ArePathsChanged((CDisplayDataSingleton *)&g_DisplayDataSingleton);
                (*(void (__fastcall **)(struct CDisplayData *, char *))(*(_QWORD *)qword_18044DA78 + 256LL))(
                  qword_18044DA78,
                  (char *)this + 24 * v14 + 264);
                if ( v16
                  && !(unsigned int)CDisplayDataSingleton::ArePathsChanged((CDisplayDataSingleton *)&g_DisplayDataSingleton) )
                {
                  LOWORD(dword_18044DAC0) = 0;
                  CDisplayDataSingleton::_AsyncLoadData((CDisplayDataSingleton *)&g_DisplayDataSingleton);
                  BYTE4(qword_18044DA8C) = 0;
                }
                break;
              }
              ++v14;
              v15 += 3;
            }
            v25 = 5;
            v22 = (unsigned int *)&v25;
            SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
              (__int64)&g_DisplayDataSingleton,
              &v22);
          }
          Windows::Internal::String::~String((HSTRING *)&v19);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      }
    }
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v8 != &WPP_GLOBAL_Control && *((char *)v8 + 28) < 0 )
  {
    v17 = 5 * *p_TlsValue;
    if ( v17 > 0x1E1 )
      WPP_SF_sqd(
        (TRACEHANDLE)v8[2],
        0x23u,
        &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this,
        v11);
    else
      WPP_SF_sqd(
        (TRACEHANDLE)v8[2],
        0x23u,
        &WPP_1f99540c3af930f3b2ceee0b1130bc05_Traceguids,
        &asc_180392130[479LL - v17],
        this,
        v11);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v24);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v23);
  return (unsigned int)v11;
}
