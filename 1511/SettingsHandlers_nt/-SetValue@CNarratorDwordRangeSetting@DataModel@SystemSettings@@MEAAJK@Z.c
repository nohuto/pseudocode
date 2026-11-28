/*
 * XREFs of ?SetValue@CNarratorDwordRangeSetting@DataModel@SystemSettings@@MEAAJK@Z @ 0x180035080
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorDwordRangeSetting::SetValue(
        SystemSettings::DataModel::CNarratorDwordRangeSetting *this,
        int a2)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  unsigned int v5; // esi
  PVOID *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rdx
  LSTATUS v9; // eax
  unsigned int v10; // edx
  __int64 v11; // r15
  __int64 cbData; // [rsp+28h] [rbp-30h]
  DWORD v14; // [rsp+60h] [rbp+8h] BYREF
  int pvData; // [rsp+68h] [rbp+10h] BYREF
  int TlsValue; // [rsp+70h] [rbp+18h] BYREF

  pvData = a2;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v5 = 1;
  ++*p_TlsValue;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_2ba3ac10d789ca5f1761bbb20d2aaf3c_Traceguids,
      &asc_1802F60B0[v8],
      this,
      pvData);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*((_BYTE *)this + 220) )
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CNarratorDwordRangeSetting *))(*(_QWORD *)this + 256LL))(this);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 54) != pvData )
  {
    v9 = SHSetValueW(
           *(HKEY *)(*((_QWORD *)this + 8) + 32LL),
           *(LPCWSTR *)(*((_QWORD *)this + 8) + 40LL),
           *(LPCWSTR *)(*((_QWORD *)this + 8) + 48LL),
           4u,
           &pvData,
           4u);
    v5 = v9;
    if ( v9 )
    {
      if ( v9 > 0 )
        v5 = (unsigned __int16)v9 | 0x80070000;
    }
    else
    {
      *((_DWORD *)this + 54) = pvData;
    }
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v10 = 5 * *p_TlsValue;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    LODWORD(cbData) = v5;
    WPP_SF_sqd(
      (TRACEHANDLE)v6[2],
      0xDu,
      &WPP_2ba3ac10d789ca5f1761bbb20d2aaf3c_Traceguids,
      &asc_1802F60B0[v11],
      this,
      cbData);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return v5;
}
