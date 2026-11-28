/*
 * XREFs of ?SetValue@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180191450
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?Instance@SettingsHandlersLogging@@KAPEAV1@XZ @ 0x18016119C (-Instance@SettingsHandlersLogging@@KAPEAV1@XZ.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x18018EAE8 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 *     ?_InitPossibleValues@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@AEAAJXZ @ 0x1801921D8 (-_InitPossibleValues@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@AEAAJXZ.c)
 *     SHRegSetDWORDW @ 0x1802167C4 (SHRegSetDWORDW.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled::SetValue(
        SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  int *Value; // rdi
  unsigned int v5; // ecx
  int v6; // r15d
  int inited; // ebx
  unsigned int i; // esi
  const WCHAR *v9; // rbx
  const WCHAR *StringRawBuffer; // rax
  __int64 v11; // rcx
  const struct _TlgProvider_t *v12; // rcx
  const struct _TlgProvider_t *v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // r14
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-51h]
  __int64 v18; // [rsp+30h] [rbp-49h] BYREF
  HSTRING string; // [rsp+38h] [rbp-41h] BYREF
  int v20; // [rsp+40h] [rbp-39h] BYREF
  int TlsValue; // [rsp+48h] [rbp-31h] BYREF
  char v22[32]; // [rsp+50h] [rbp-29h] BYREF
  int *v23; // [rsp+70h] [rbp-9h]
  int v24; // [rsp+78h] [rbp-1h]
  int v25; // [rsp+7Ch] [rbp+3h]
  HSTRING *p_string; // [rsp+80h] [rbp+7h]
  int v27; // [rsp+88h] [rbp+Fh]
  int v28; // [rsp+8Ch] [rbp+13h]

  LODWORD(v18) = -1;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue = 0;
    Value = &TlsValue;
    LODWORD(v18) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x50u,
        &WPP_62ca0b04b9fc29929c1006ba685d05ac_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x50u,
        &WPP_62ca0b04b9fc29929c1006ba685d05ac_Traceguids,
        &asc_180296370[479LL - v5],
        this);
  }
  v6 = 2;
  inited = SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled::_InitPossibleValues(this);
  if ( inited >= 0 )
  {
    inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
               a2,
               &string);
    if ( inited >= 0 )
    {
      for ( i = 0; ; ++i )
      {
        if ( i >= 2 )
        {
          inited = -2147467259;
          goto LABEL_18;
        }
        v9 = (const WCHAR *)*((_QWORD *)this + 3 * i + 27);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 0) == 2 )
          break;
      }
      v6 = i;
      inited = SHRegSetDWORDW(
                 -2147483647LL,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad",
                 L"ThreeFingerSlideEnabled",
                 i);
      if ( inited >= 0 )
        inited = SystemSettings::Input::CInputTouchPadSingleton::NotifySettingChanged(v11, 0xBu);
    }
  }
LABEL_18:
  v12 = (const struct _TlgProvider_t *)*((_QWORD *)SettingsHandlersLogging::Instance() + 1);
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(v12, 0x200000000000uLL) )
  {
    v25 = 0;
    v28 = 0;
    v23 = &v20;
    p_string = &string;
    v20 = inited;
    v24 = 4;
    LODWORD(string) = v6;
    v27 = 4;
    TlgWrite(v13, &unk_1802BFF1C, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v22);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    LODWORD(pData) = inited;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x51u,
      &WPP_62ca0b04b9fc29929c1006ba685d05ac_Traceguids,
      &asc_180296370[v15],
      this,
      pData,
      v18);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v18);
  return (unsigned int)inited;
}
