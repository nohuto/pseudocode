/*
 * XREFs of ?SetValue@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801BD3F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x18005AF90 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@SettingsHandlersLogging@@KAPEAV1@XZ @ 0x180190DFC (-Instance@SettingsHandlersLogging@@KAPEAV1@XZ.c)
 *     ?NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801BAB08 (-NotifySettingChanged@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@.c)
 *     ?_InitPossibleValues@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@AEAAJXZ @ 0x1801BE188 (-_InitPossibleValues@CInputTouchPadThreeFingerSlideEnabled@Input@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled::SetValue(
        SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled *this,
        struct Windows::Foundation::IPropertyValue *a2)
{
  _DWORD *Value; // rdi
  unsigned int v5; // ecx
  int v6; // r15d
  int inited; // ebx
  __int64 i; // rsi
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
  _DWORD TlsValue[4]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v21[32]; // [rsp+50h] [rbp-29h] BYREF
  char *v22; // [rsp+70h] [rbp-9h]
  int v23; // [rsp+78h] [rbp-1h]
  int v24; // [rsp+7Ch] [rbp+3h]
  HSTRING *p_string; // [rsp+80h] [rbp+7h]
  int v26; // [rsp+88h] [rbp+Fh]
  int v27; // [rsp+8Ch] [rbp+13h]

  LODWORD(v18) = -1;
  Value = TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue[0] = 0;
    Value = TlsValue;
    LODWORD(v18) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x50u,
        &WPP_e5d04aed3c483b9fafa50a5aa4293e26_Traceguids,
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
        &WPP_e5d04aed3c483b9fafa50a5aa4293e26_Traceguids,
        &asc_18034C6C0[479LL - v5],
        this);
  }
  v6 = 3;
  inited = SystemSettings::Input::CInputTouchPadThreeFingerSlideEnabled::_InitPossibleValues(this);
  if ( inited >= 0 )
  {
    inited = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValue *, HSTRING *))(*(_QWORD *)a2 + 152LL))(
               a2,
               &string);
    if ( inited >= 0 )
    {
      for ( i = 0LL; ; i = (unsigned int)(i + 1) )
      {
        if ( (unsigned int)i >= 3 )
        {
          inited = -2147467259;
          goto LABEL_18;
        }
        v9 = (const WCHAR *)*((_QWORD *)this + 3 * i + 29);
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        if ( CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 0) == 2 )
          break;
      }
      v6 = i;
      inited = SHRegSetDWORD(
                 HKEY_CURRENT_USER,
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
    v24 = 0;
    v27 = 0;
    v22 = (char *)&v18 + 4;
    p_string = &string;
    HIDWORD(v18) = inited;
    v23 = 4;
    LODWORD(string) = v6;
    v26 = 4;
    TlgWrite(v13, &unk_18037C602, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v21);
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
      &WPP_e5d04aed3c483b9fafa50a5aa4293e26_Traceguids,
      &asc_18034C6C0[v15],
      this,
      pData,
      v18);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v18);
  return (unsigned int)inited;
}
