/*
 * XREFs of ?ViewPositionAdjusted@ShellTrackedWindowPosChanged@TabletModeTraceLogging@@QEAAXAEBUtagRECT@@0@Z @ 0x180527F10
 * Callers:
 *     ?ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@TabletModeTraceLogging@@@Z @ 0x1805281EC (-ViewRestored@TabletModePositioner@@AEAAXPEAUIApplicationView@@VShellTrackedWindowPosChanged@Tab.c)
 * Callees:
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall TabletModeTraceLogging::ShellTrackedWindowPosChanged::ViewPositionAdjusted(
        TabletModeTraceLogging::ShellTrackedWindowPosChanged *this,
        const struct tagRECT *a2,
        const struct tagRECT *a3)
{
  const struct _TlgProvider_t *v6; // rcx
  _BYTE pData[32]; // [rsp+38h] [rbp-59h] BYREF
  const struct tagRECT *v8; // [rsp+58h] [rbp-39h]
  __int64 v9; // [rsp+60h] [rbp-31h]
  LONG *p_top; // [rsp+68h] [rbp-29h]
  __int64 v11; // [rsp+70h] [rbp-21h]
  LONG *p_right; // [rsp+78h] [rbp-19h]
  __int64 v13; // [rsp+80h] [rbp-11h]
  LONG *p_bottom; // [rsp+88h] [rbp-9h]
  __int64 v15; // [rsp+90h] [rbp-1h]
  const struct tagRECT *v16; // [rsp+98h] [rbp+7h]
  __int64 v17; // [rsp+A0h] [rbp+Fh]
  LONG *v18; // [rsp+A8h] [rbp+17h]
  __int64 v19; // [rsp+B0h] [rbp+1Fh]
  LONG *v20; // [rsp+B8h] [rbp+27h]
  __int64 v21; // [rsp+C0h] [rbp+2Fh]
  LONG *v22; // [rsp+C8h] [rbp+37h]
  __int64 v23; // [rsp+D0h] [rbp+3Fh]

  v6 = (const struct _TlgProvider_t *)*((_QWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    v8 = a2;
    p_top = &a2->top;
    p_right = &a2->right;
    p_bottom = &a2->bottom;
    v18 = &a3->top;
    v20 = &a3->right;
    v22 = &a3->bottom;
    v9 = 4LL;
    v11 = 4LL;
    v13 = 4LL;
    v15 = 4LL;
    v16 = a3;
    v17 = 4LL;
    v19 = 4LL;
    v21 = 4LL;
    v23 = 4LL;
    TlgWrite(v6, &unk_18069B794, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
