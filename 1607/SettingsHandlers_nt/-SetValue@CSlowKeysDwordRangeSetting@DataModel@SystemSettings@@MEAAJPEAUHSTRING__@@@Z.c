/*
 * XREFs of ?SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180068270
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x180066FB8 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?SetSlowKeySeconds@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJPEBGK@Z @ 0x180068054 (-SetSlowKeySeconds@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJPEBGK@Z.c)
 *     ?_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180068870 (-_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetValue(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this,
        HSTRING string)
{
  int *Value; // rax
  int *p_TlsValue; // rdi
  unsigned int v6; // ecx
  int v7; // ebx
  PCWSTR StringRawBuffer; // rax
  unsigned __int64 v9; // r12
  __int64 v10; // rbp
  unsigned __int64 v11; // r14
  const WCHAR *v12; // r15
  SystemSettings::DataModel::CFilterKeyboardSettingHelper *v13; // rcx
  __int64 v14; // r13
  __int64 v15; // r14
  LSTATUS v16; // eax
  unsigned int v17; // edx
  __int64 v18; // r15
  __int64 cbData; // [rsp+28h] [rbp-40h]
  int pvData; // [rsp+70h] [rbp+8h] BYREF
  DWORD v22; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_65c85114a14e3da7c51b452414bb6501_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_65c85114a14e3da7c51b452414bb6501_Traceguids,
        &asc_180388580[479LL - v6],
        this);
  }
  if ( *((_QWORD *)this + 31) )
    v7 = 0;
  else
    v7 = SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_DoInitialization(this);
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v9 = *((_QWORD *)this + 31);
  v10 = 0LL;
  v11 = 0LL;
  if ( !v9 )
    goto LABEL_26;
  v12 = StringRawBuffer;
  do
  {
    v13 = (SystemSettings::DataModel::CFilterKeyboardSettingHelper *)*((_QWORD *)this + 30);
    v14 = *((_QWORD *)v13 + v11);
    if ( !v10
      && Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *((const WCHAR ***)v13 + v11),
           v12,
           -1) == 2 )
    {
      v10 = v14;
    }
    ++v11;
  }
  while ( v11 < v9 );
  if ( !v10 )
  {
LABEL_26:
    v7 = -2147024809;
    goto LABEL_27;
  }
  if ( *((_QWORD *)this + 29) != v10 )
  {
    v15 = *((_QWORD *)this + 10);
    pvData = *(_DWORD *)(v10 + 24);
    v7 = SystemSettings::DataModel::CFilterKeyboardSettingHelper::SetSlowKeySeconds(
           v13,
           *(const unsigned __int16 **)(v15 + 40),
           pvData);
    if ( v7 >= 0 )
    {
      v16 = SHSetValueW(*(HKEY *)(v15 + 24), *(LPCWSTR *)(v15 + 32), *(LPCWSTR *)(v15 + 40), 4u, &pvData, 4u);
      if ( v16 )
      {
        if ( v16 > 0 )
          goto LABEL_23;
        goto LABEL_25;
      }
      *((_QWORD *)this + 29) = v10;
      v16 = SHSetValueW(*(HKEY *)(v15 + 24), *(LPCWSTR *)(v15 + 32), *(LPCWSTR *)(v15 + 48), 4u, &pvData, 4u);
      if ( v16 )
      {
        if ( v16 > 0 )
        {
LABEL_23:
          v7 = (unsigned __int16)v16 | 0x80070000;
          goto LABEL_27;
        }
LABEL_25:
        v7 = v16;
      }
    }
  }
LABEL_27:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v17 = 5 * *p_TlsValue;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    LODWORD(cbData) = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_65c85114a14e3da7c51b452414bb6501_Traceguids,
      &asc_180388580[v18],
      this,
      cbData);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return (unsigned int)v7;
}
