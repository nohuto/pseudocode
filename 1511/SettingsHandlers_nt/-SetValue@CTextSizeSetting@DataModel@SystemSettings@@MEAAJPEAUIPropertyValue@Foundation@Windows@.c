/*
 * XREFs of ?SetValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180026B70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800279D4 (-_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     SHRegSetDWORDW @ 0x1802167C4 (SHRegSetDWORDW.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::SetValue(
        SystemSettings::DataModel::CTextSizeSetting *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  PVOID *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rdx
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rax
  unsigned int v12; // edx
  __int64 v13; // r14
  int v15; // [rsp+28h] [rbp-30h]
  unsigned int v16; // [rsp+60h] [rbp+8h] BYREF
  DWORD v17; // [rsp+70h] [rbp+18h] BYREF
  int TlsValue; // [rsp+78h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  v6 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *p_TlsValue;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      46,
      (unsigned int)&WPP_4386301a2391e2ace57bd25be48053f8_Traceguids,
      (unsigned int)&asc_18028E880[v8],
      (char)this);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( *((_QWORD *)this + 25) )
  {
    v10 = 0;
  }
  else
  {
    v9 = SystemSettings::DataModel::CTextSizeSetting::_Initialize(this);
    v6 = (PVOID *)WPP_GLOBAL_Control;
    v10 = v9;
  }
  if ( v10 >= 0 )
  {
    v11 = *(_QWORD *)a2;
    v16 = 0;
    v10 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, unsigned int *))(v11 + 96))(a2, &v16);
    if ( v10 >= 0 && (unsigned __int64)v16 < *((_QWORD *)this + 25) )
    {
      v10 = SHRegSetDWORDW(
              -2147483647LL,
              L"Software\\Microsoft\\Accessibility",
              L"TextScale",
              *(unsigned int *)(*((_QWORD *)this + 24) + 4LL * v16));
      *((_DWORD *)this + 46) = v16;
      SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)this, (const WCHAR *)&stru_1802F46A0);
    }
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v6 != &WPP_GLOBAL_Control && *((char *)v6 + 28) < 0 )
  {
    v12 = 5 * *p_TlsValue;
    if ( v12 > 0x1E1 )
      v13 = 0LL;
    else
      v13 = 479LL - v12;
    v15 = v10;
    WPP_SF_sqd(
      (unsigned int)v6[2],
      47,
      (unsigned int)&WPP_4386301a2391e2ace57bd25be48053f8_Traceguids,
      (unsigned int)&asc_18028E880[v13],
      (char)this,
      v15);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)v10;
}
