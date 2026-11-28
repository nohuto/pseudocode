/*
 * XREFs of ?_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18005CAE0
 * Callers:
 *     ?GetPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800580A0 (-GetPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@.c)
 *     ?GetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180059480 (-GetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18005BDC0 (-SetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x180295E5C (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWindowsVolumeUpSetting::_InitPossibleValues(unsigned __int16 **this)
{
  int *Value; // rax
  unsigned __int16 **v3; // r8
  int *p_TlsValue; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // ecx
  int ResourceStringById; // edi
  unsigned __int16 *v9; // rax
  unsigned int v10; // edx
  __int64 v11; // rsi
  int v13; // [rsp+28h] [rbp-18h]
  int TlsValue; // [rsp+30h] [rbp-10h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-8h] BYREF
  DWORD v16; // [rsp+78h] [rbp+38h] BYREF
  int v17; // [rsp+80h] [rbp+40h] BYREF
  int v18; // [rsp+88h] [rbp+48h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v16 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v16 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *p_TlsValue;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_sq(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      18,
      (unsigned int)&WPP_8824681afb413313feb78991efd8910b_Traceguids,
      (unsigned int)&asc_1803443D0[v6],
      (char)this);
  }
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"WindowsVolumeUpNothing",
                         (STRSAFE_LPWSTR *)&pv,
                         v3);
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = GetSlateATList(v7, this + 26, &v17, &v18);
    if ( ResourceStringById < 0 )
    {
      CoTaskMemFree(pv);
    }
    else
    {
      v9 = (unsigned __int16 *)pv;
      *((_BYTE *)this + 456) = 1;
      this[25] = v9;
      LODWORD(v9) = v18 + 1;
      this[59] = (unsigned __int16 *)(v17 + 1);
      this[58] = (unsigned __int16 *)(int)v9;
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v10 = 5 * *p_TlsValue;
    if ( v10 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479LL - v10;
    v13 = ResourceStringById;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      19,
      (unsigned int)&WPP_8824681afb413313feb78991efd8910b_Traceguids,
      (unsigned int)&asc_1803443D0[v11],
      (char)this,
      v13);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v16);
  return (unsigned int)ResourceStringById;
}
