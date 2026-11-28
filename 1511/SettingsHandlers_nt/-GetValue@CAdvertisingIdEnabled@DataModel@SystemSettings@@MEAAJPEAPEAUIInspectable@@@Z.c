/*
 * XREFs of ?GetValue@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800DC030
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x180213778 (-QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingId.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAdvertisingIdEnabled::GetValue(
        SystemSettings::DataModel::CAdvertisingIdEnabled *this,
        struct IInspectable **a2)
{
  int *Value; // rbx
  enum AdvertisingIdHelpers::AdvertisingIdDisableReason *v5; // r8
  unsigned int v6; // ecx
  int AdvertisingIdStatus; // esi
  unsigned int v8; // edx
  __int64 v9; // rdi
  int v11; // [rsp+28h] [rbp-50h]
  DWORD v12; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+88h] [rbp+10h] BYREF
  int *v14; // [rsp+90h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_32c54e8c904c66e7780a44deb9bdc185_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_32c54e8c904c66e7780a44deb9bdc185_Traceguids,
        &asc_180305230[479LL - v6],
        this);
  }
  *a2 = 0LL;
  AdvertisingIdStatus = AdvertisingIdHelpers::QueryAdvertisingIdStatus(
                          (SystemSettings::DataModel::CAdvertisingIdEnabled *)((char *)this + 184),
                          (SystemSettings::DataModel::CAdvertisingIdEnabled *)((char *)this + 188),
                          v5);
  if ( AdvertisingIdStatus >= 0 )
    AdvertisingIdStatus = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 46) == 1, a2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = AdvertisingIdStatus;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_32c54e8c904c66e7780a44deb9bdc185_Traceguids,
      &asc_180305230[v9],
      this,
      v11,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)AdvertisingIdStatus;
}
