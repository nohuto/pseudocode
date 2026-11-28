/*
 * XREFs of ?GetValue@CAdvertisingIdEnabled@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800E1C50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4AdvertisingIdDisableReason@1@@Z @ 0x180284E24 (-QueryAdvertisingIdStatus@AdvertisingIdHelpers@@YAJPEBGPEAW4AdvertisingIdStatus@1@PEAW4Advertisi.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CAdvertisingIdEnabled::GetValue(
        SystemSettings::DataModel::CAdvertisingIdEnabled *this,
        struct IInspectable **a2)
{
  AdvertisingIdHelpers *v4; // rcx
  int *Value; // rbx
  enum AdvertisingIdHelpers::AdvertisingIdDisableReason *v6; // r9
  unsigned int v7; // ecx
  int AdvertisingIdStatus; // esi
  unsigned int v9; // edx
  __int64 v10; // rdi
  int v12; // [rsp+28h] [rbp-50h]
  DWORD v13; // [rsp+80h] [rbp+8h] BYREF
  int TlsValue; // [rsp+88h] [rbp+10h] BYREF
  int *v15; // [rsp+90h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_a8c4ff1f60d236aaec45101ce103ae40_Traceguids,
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
        &WPP_a8c4ff1f60d236aaec45101ce103ae40_Traceguids,
        &asc_180394640[479LL - v7],
        this);
  }
  *a2 = 0LL;
  AdvertisingIdStatus = AdvertisingIdHelpers::QueryAdvertisingIdStatus(
                          v4,
                          (const unsigned __int16 *)this + 100,
                          (SystemSettings::DataModel::CAdvertisingIdEnabled *)((char *)this + 204),
                          v6);
  if ( AdvertisingIdStatus >= 0 )
    AdvertisingIdStatus = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 50) == 1, a2);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    v12 = AdvertisingIdStatus;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_a8c4ff1f60d236aaec45101ce103ae40_Traceguids,
      &asc_180394640[v10],
      this,
      v12,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)AdvertisingIdStatus;
}
