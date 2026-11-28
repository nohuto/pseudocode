/*
 * XREFs of ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x1801A7C18
 * Callers:
 *     ?RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUHWND__@@@Z @ 0x18010BE60 (-RecalculateRudeWindowState@CGlobalRudeWindowManager@@AEAAXW4RecalculateRudeWindowsReason@@PEAUH.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::FullscreenWindow(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        struct IRudeWindowWin32Functions *a2,
        HWND a3)
{
  const struct _TlgProvider_t *v6; // rsi
  int v7; // eax
  int v8; // eax
  int v9; // [rsp+30h] [rbp-D0h] BYREF
  int v10; // [rsp+34h] [rbp-CCh] BYREF
  HWND v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  HWND *v15; // [rsp+70h] [rbp-90h]
  int v16; // [rsp+78h] [rbp-88h]
  int v17; // [rsp+7Ch] [rbp-84h]
  _BYTE v18[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v19[16]; // [rsp+90h] [rbp-70h] BYREF
  int *v20; // [rsp+A0h] [rbp-60h]
  int v21; // [rsp+A8h] [rbp-58h]
  int v22; // [rsp+ACh] [rbp-54h]
  int *v23; // [rsp+B0h] [rbp-50h]
  int v24; // [rsp+B8h] [rbp-48h]
  int v25; // [rsp+BCh] [rbp-44h]
  __int64 *v26; // [rsp+C0h] [rbp-40h]
  int v27; // [rsp+C8h] [rbp-38h]
  int v28; // [rsp+CCh] [rbp-34h]
  char *v29; // [rsp+D0h] [rbp-30h]
  int v30; // [rsp+D8h] [rbp-28h]
  int v31; // [rsp+DCh] [rbp-24h]
  __int64 *v32; // [rsp+E0h] [rbp-20h]
  int v33; // [rsp+E8h] [rbp-18h]
  int v34; // [rsp+ECh] [rbp-14h]
  char *v35; // [rsp+F0h] [rbp-10h]
  int v36; // [rsp+F8h] [rbp-8h]
  int v37; // [rsp+FCh] [rbp-4h]
  WCHAR pwsz[264]; // [rsp+100h] [rbp+0h] BYREF
  WCHAR v39[264]; // [rsp+310h] [rbp+210h] BYREF

  memset_0(pwsz, 0, 0x208uLL);
  (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, WCHAR *, __int64))(*(_QWORD *)a2 + 120LL))(
    a2,
    a3,
    pwsz,
    260LL);
  memset_0(v39, 0, 0x208uLL);
  (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, WCHAR *, __int64))(*(_QWORD *)a2 + 128LL))(
    a2,
    a3,
    v39,
    260LL);
  v12 = 0LL;
  v13 = 0LL;
  (*(void (__fastcall **)(struct IRudeWindowWin32Functions *, HWND, __int64 *))(*(_QWORD *)a2 + 96LL))(a2, a3, &v12);
  v6 = (const struct _TlgProvider_t *)*((_QWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u )
  {
    v17 = 0;
    v15 = &v11;
    v11 = a3;
    v16 = 8;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, pwsz);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, v39);
    v7 = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, HWND))(*(_QWORD *)a2 + 144LL))(a2, a3);
    v22 = 0;
    v9 = v7;
    v21 = 4;
    v20 = &v9;
    v8 = (*(__int64 (__fastcall **)(struct IRudeWindowWin32Functions *, HWND))(*(_QWORD *)a2 + 152LL))(a2, a3);
    v25 = 0;
    v28 = 0;
    v31 = 0;
    v34 = 0;
    v37 = 0;
    v10 = v8;
    v23 = &v10;
    v26 = &v12;
    v29 = (char *)&v12 + 4;
    v32 = &v13;
    v35 = (char *)&v13 + 4;
    v24 = 4;
    v27 = 4;
    v30 = 4;
    v33 = 4;
    v36 = 4;
    TlgWrite(v6, &unk_18069763E, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
