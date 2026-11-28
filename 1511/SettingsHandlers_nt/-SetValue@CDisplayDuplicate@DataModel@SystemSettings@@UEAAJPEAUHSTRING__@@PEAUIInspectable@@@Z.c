/*
 * XREFs of ?SetValue@CDisplayDuplicate@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C6DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?ArePathsChanged@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BE8A0 (-ArePathsChanged@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C9590 (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?_Initialize@CDisplayDuplicate@DataModel@SystemSettings@@AEAAJXZ @ 0x1800CA0B4 (-_Initialize@CDisplayDuplicate@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x1801FB9CC (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDisplayDuplicate::SetValue(
        SystemSettings::DataModel::CDisplayDuplicate *this,
        SystemSettings::DataModel *a2,
        struct IInspectable *a3)
{
  SystemSettings::DataModel::CDisplayDuplicate *v4; // rsi
  int *Value; // rax
  int *p_TlsValue; // r15
  PVOID *v8; // rcx
  const unsigned __int16 *v9; // r8
  unsigned int v10; // edx
  int v11; // r12d
  __int64 v12; // rdi
  const unsigned __int16 *v13; // r8
  int v14; // ebx
  const WCHAR **v15; // rdi
  int v16; // r14d
  unsigned int v17; // edx
  SystemSettings::DataModel *v19; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  int TlsValue; // [rsp+40h] [rbp-20h] BYREF
  int *v22; // [rsp+48h] [rbp-18h] BYREF
  _RTL_CRITICAL_SECTION *v23[2]; // [rsp+50h] [rbp-10h] BYREF
  DWORD v25; // [rsp+B0h] [rbp+50h] BYREF
  int v26; // [rsp+B8h] [rbp+58h] BYREF

  v4 = this;
  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)v23);
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v25 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v25 = __g_tracingTlsSlot;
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
        0x34u,
        &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v4);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x34u,
        &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
        &asc_180303B80[479LL - v10],
        v4);
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  v11 = -2147024809;
  if ( a3 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v9) )
    {
      v11 = SystemSettings::DataModel::CDisplayDuplicate::_Initialize(v4);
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
            v15 = (const WCHAR **)((char *)v4 + 256);
            while ( v14 < *((_DWORD *)v4 + 57) )
            {
              if ( SystemSettings::DataModel::IsHstringEqual(v19, *v15, v13) )
              {
                v16 = CDisplayDataSingleton::ArePathsChanged((CDisplayDataSingleton *)&g_DisplayDataSingleton);
                (*(void (__fastcall **)(struct CDisplayData *, char *))(*(_QWORD *)qword_1803A1BC8 + 256LL))(
                  qword_1803A1BC8,
                  (char *)this + 24 * v14 + 248);
                if ( v16
                  && !(unsigned int)CDisplayDataSingleton::ArePathsChanged((CDisplayDataSingleton *)&g_DisplayDataSingleton) )
                {
                  LOWORD(dword_1803A1C18) = 0;
                  CDisplayDataSingleton::_AsyncLoadData((CDisplayDataSingleton *)&g_DisplayDataSingleton);
                  LOBYTE(word_1803A1BE0) = 0;
                }
                v4 = this;
                break;
              }
              ++v14;
              v15 += 3;
            }
            v26 = 5;
            v22 = &v26;
            SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
              &g_DisplayDataSingleton,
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
        0x35u,
        &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v4,
        v11);
    else
      WPP_SF_sqd(
        (TRACEHANDLE)v8[2],
        0x35u,
        &WPP_acd8d50497493b2409acc55f936416d0_Traceguids,
        &asc_180303B80[479LL - v17],
        v4,
        v11);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v25);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v23);
  return (unsigned int)v11;
}
