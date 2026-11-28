/*
 * XREFs of ?GetProperty@CBatterySaverSettingAddBackgourndAppButton@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180057680
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800079D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180023390 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002B720 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     WPP_SF_sqS @ 0x18002FDFC (WPP_SF_sqS.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverSettingAddBackgourndAppButton::GetProperty(
        SystemSettings::DataModel::CBatterySaverSettingAddBackgourndAppButton *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int *Value; // rbx
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  __int64 v9; // rdi
  const wchar_t *StringRawBuffer; // rax
  int v11; // edi
  const unsigned __int16 *v12; // r8
  struct IInspectable **v13; // r8
  int Property; // eax
  unsigned int v15; // edx
  __int64 v16; // rsi
  __int64 v18; // [rsp+28h] [rbp-270h]
  __int64 v19; // [rsp+30h] [rbp-268h] BYREF
  int TlsValue; // [rsp+38h] [rbp-260h] BYREF
  unsigned __int16 v21[264]; // [rsp+40h] [rbp-258h] BYREF

  LODWORD(v19) = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    LODWORD(v19) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    WPP_SF_sqS(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1BAu,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v9],
      (char)this,
      StringRawBuffer);
  }
  *a3 = 0LL;
  v11 = 0;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v7) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F8BA8, v12) )
    {
      Property = SystemSettings::DataModel::CActionSetting::GetProperty(this, a2, a3);
      goto LABEL_14;
    }
    v11 = StringCchPrintfW(v21, 260LL, L"%ws_AdvancedPageTitle", **((_QWORD **)this + 9));
    if ( v11 >= 0 )
    {
      Property = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v21, a3, v13);
LABEL_14:
      v11 = Property;
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *Value;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    LODWORD(v18) = v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1BBu,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v16],
      this,
      v18,
      v19);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v19);
  return (unsigned int)v11;
}
