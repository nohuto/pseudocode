/*
 * XREFs of ?SetValue@CInputTouchPadTwoFingerTapEnabled@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801BD8F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@SettingsHandlersLogging@@KAPEAV1@XZ @ 0x180190DFC (-Instance@SettingsHandlersLogging@@KAPEAV1@XZ.c)
 *     ?SetTouchPadTwoFingerTapEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z @ 0x1801BB938 (-SetTouchPadTwoFingerTapEnabled@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled::SetValue(
        SystemSettings::Input::CInputTouchPadTwoFingerTapEnabled *this,
        unsigned __int8 a2)
{
  SystemSettings::Input::CInputTouchPadSingleton *v4; // rcx
  _DWORD *Value; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  unsigned int v8; // edi
  const struct _TlgProvider_t *v9; // rcx
  const struct _TlgProvider_t *v10; // rcx
  int pData; // [rsp+28h] [rbp-31h]
  __int64 v13; // [rsp+30h] [rbp-29h] BYREF
  int v14; // [rsp+38h] [rbp-21h] BYREF
  _DWORD TlsValue[4]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v16[32]; // [rsp+50h] [rbp-9h] BYREF
  char *v17; // [rsp+70h] [rbp+17h]
  int v18; // [rsp+78h] [rbp+1Fh]
  int v19; // [rsp+7Ch] [rbp+23h]
  int *v20; // [rsp+80h] [rbp+27h]
  int v21; // [rsp+88h] [rbp+2Fh]
  int v22; // [rsp+8Ch] [rbp+33h]

  LODWORD(v13) = -1;
  Value = TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue[0] = 0;
    Value = TlsValue;
    LODWORD(v13) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    pData = a2;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x31u,
      &WPP_e5d04aed3c483b9fafa50a5aa4293e26_Traceguids,
      &asc_18034C6C0[v7],
      this,
      pData,
      v13);
  }
  v8 = SystemSettings::Input::CInputTouchPadSingleton::SetTouchPadTwoFingerTapEnabled(v4, a2);
  v9 = (const struct _TlgProvider_t *)*((_QWORD *)SettingsHandlersLogging::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(v9, 0x200000000000uLL) )
  {
    v19 = 0;
    v22 = 0;
    v17 = (char *)&v13 + 4;
    v14 = a2;
    v20 = &v14;
    HIDWORD(v13) = v8;
    v18 = 4;
    v21 = 4;
    TlgWrite(v10, &unk_18037C790, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v16);
  }
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v13);
  return v8;
}
