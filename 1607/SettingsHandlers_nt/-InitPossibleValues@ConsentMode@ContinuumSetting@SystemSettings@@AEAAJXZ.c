/*
 * XREFs of ?InitPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@AEAAJXZ @ 0x18022CADC
 * Callers:
 *     ?GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18022B900 (-GetPossibleValues@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18022BDA0 (-GetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18022E0F0 (-SetValue@ConsentMode@ContinuumSetting@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Window.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::ConsentMode::InitPossibleValues(
        SystemSettings::ContinuumSetting::ConsentMode *this)
{
  int *Value; // rsi
  PVOID *v3; // rcx
  unsigned int v4; // edx
  int ResourceStringById; // ebx
  __int64 v6; // r15
  char *v7; // rbx
  SystemSettings::DataModel *v8; // rcx
  unsigned __int16 **v9; // r8
  unsigned int v10; // edx
  __int64 v11; // r14
  int v13; // [rsp+28h] [rbp-40h]
  DWORD v14; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_bc41354106e730f08eabe7565546a590_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_bc41354106e730f08eabe7565546a590_Traceguids,
        &asc_1803BCB10[479LL - v4],
        this);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  ResourceStringById = 0;
  if ( !*((_BYTE *)this + 280) )
  {
    v6 = 0LL;
    do
    {
      if ( (unsigned int)v6 >= 2 )
        break;
      v7 = (char *)this + 24 * v6;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(v7 + 232));
      v8 = (SystemSettings::DataModel *)(&SystemSettings::ContinuumSetting::c_ConsentModeConfigOptions)[v6];
      *((_QWORD *)v7 + 30) = -1LL;
      *((_QWORD *)v7 + 31) = -1LL;
      v6 = (unsigned int)(v6 + 1);
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(v8, (STRSAFE_LPWSTR *)v7 + 29, v9);
    }
    while ( ResourceStringById >= 0 );
    if ( ResourceStringById >= 0 )
      *((_BYTE *)this + 280) = 1;
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v10 = 5 * *Value;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = ResourceStringById;
    WPP_SF_sqd(
      (TRACEHANDLE)v3[2],
      0x1Bu,
      &WPP_bc41354106e730f08eabe7565546a590_Traceguids,
      &asc_1803BCB10[v11],
      this,
      v13);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return (unsigned int)ResourceStringById;
}
