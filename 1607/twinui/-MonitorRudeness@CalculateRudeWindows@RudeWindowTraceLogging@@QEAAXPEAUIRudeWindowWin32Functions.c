/*
 * XREFs of ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x18010E388
 * Callers:
 *     _lambda_6e78acd6cdb03808e36747500fc72462_::operator() @ 0x1804B22AC (_lambda_6e78acd6cdb03808e36747500fc72462_--operator().c)
 * Callees:
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?GetStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z @ 0x1801A7E20 (-GetStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z.c)
 *     ?GetClassNameW@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z @ 0x1801A7E60 (-GetClassNameW@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z.c)
 *     ?GetExStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z @ 0x1801A7E80 (-GetExStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z.c)
 *     ?InternalGetWindowText@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z @ 0x1801A7EA0 (-InternalGetWindowText@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RudeWindowTraceLogging::CalculateRudeWindows::MonitorRudeness(
        RudeWindowTraceLogging::CalculateRudeWindows *this,
        struct IRudeWindowWin32Functions *a2,
        const struct tagRECT *a3,
        char a4,
        HWND a5,
        HWND a6)
{
  HWND v6; // rdi
  __int64 (__fastcall *v10)(RudeWindowWin32Functions *__hidden, HWND, unsigned __int16 *, int); // rax
  __int64 (__fastcall *v11)(RudeWindowWin32Functions *__hidden, HWND, unsigned __int16 *, int); // rax
  const struct _TlgProvider_t *v12; // rsi
  unsigned int (__fastcall *v13)(RudeWindowWin32Functions *__hidden, HWND); // rax
  unsigned int StyleFromWindow; // eax
  unsigned int (__fastcall *v15)(RudeWindowWin32Functions *__hidden, HWND); // rax
  unsigned int v16; // eax
  unsigned int v17; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v18; // [rsp+34h] [rbp-CCh] BYREF
  HWND v19; // [rsp+38h] [rbp-C8h] BYREF
  HWND v20; // [rsp+40h] [rbp-C0h] BYREF
  char pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  const struct tagRECT *v22; // [rsp+70h] [rbp-90h]
  int v23; // [rsp+78h] [rbp-88h]
  int v24; // [rsp+7Ch] [rbp-84h]
  LONG *p_top; // [rsp+80h] [rbp-80h]
  int v26; // [rsp+88h] [rbp-78h]
  int v27; // [rsp+8Ch] [rbp-74h]
  LONG *p_right; // [rsp+90h] [rbp-70h]
  int v29; // [rsp+98h] [rbp-68h]
  int v30; // [rsp+9Ch] [rbp-64h]
  LONG *p_bottom; // [rsp+A0h] [rbp-60h]
  int v32; // [rsp+A8h] [rbp-58h]
  int v33; // [rsp+ACh] [rbp-54h]
  char *v34; // [rsp+B0h] [rbp-50h]
  int v35; // [rsp+B8h] [rbp-48h]
  int v36; // [rsp+BCh] [rbp-44h]
  HWND *v37; // [rsp+C0h] [rbp-40h]
  int v38; // [rsp+C8h] [rbp-38h]
  int v39; // [rsp+CCh] [rbp-34h]
  HWND *v40; // [rsp+D0h] [rbp-30h]
  int v41; // [rsp+D8h] [rbp-28h]
  int v42; // [rsp+DCh] [rbp-24h]
  char v43[16]; // [rsp+E0h] [rbp-20h] BYREF
  char v44[16]; // [rsp+F0h] [rbp-10h] BYREF
  unsigned int *v45; // [rsp+100h] [rbp+0h]
  int v46; // [rsp+108h] [rbp+8h]
  int v47; // [rsp+10Ch] [rbp+Ch]
  unsigned int *v48; // [rsp+110h] [rbp+10h]
  int v49; // [rsp+118h] [rbp+18h]
  int v50; // [rsp+11Ch] [rbp+1Ch]
  WCHAR pwsz[264]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR v52[264]; // [rsp+330h] [rbp+230h] BYREF
  char v53; // [rsp+5A8h] [rbp+4A8h] BYREF

  v53 = a4;
  v6 = a6;
  memset_0(pwsz, 0, 0x208uLL);
  memset_0(v52, 0, 0x208uLL);
  if ( v6 )
  {
    v10 = *(__int64 (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND, unsigned __int16 *, int))(*(_QWORD *)a2 + 120LL);
    if ( v10 == RudeWindowWin32Functions::GetClassNameW )
      RudeWindowWin32Functions::GetClassNameW(a2, v6, (unsigned __int16 *)pwsz, 260);
    else
      v10(a2, v6, (unsigned __int16 *)pwsz, 260);
    v11 = *(__int64 (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND, unsigned __int16 *, int))(*(_QWORD *)a2 + 128LL);
    if ( v11 == RudeWindowWin32Functions::InternalGetWindowText )
      RudeWindowWin32Functions::InternalGetWindowText(a2, v6, (unsigned __int16 *)v52, 260);
    else
      v11(a2, v6, (unsigned __int16 *)v52, 260);
  }
  v12 = (const struct _TlgProvider_t *)*((_QWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v12 > 5u )
  {
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v33 = 0;
    v36 = 0;
    v39 = 0;
    v42 = 0;
    p_top = &a3->top;
    p_right = &a3->right;
    p_bottom = &a3->bottom;
    v34 = &v53;
    v19 = a5;
    v37 = &v19;
    v40 = &v20;
    v22 = a3;
    v23 = 4;
    v26 = 4;
    v29 = 4;
    v32 = 4;
    v35 = 1;
    v38 = 8;
    v20 = v6;
    v41 = 8;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v43, pwsz);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v52);
    v13 = *(unsigned int (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND))(*(_QWORD *)a2 + 144LL);
    if ( v13 == RudeWindowWin32Functions::GetStyleFromWindow )
      StyleFromWindow = RudeWindowWin32Functions::GetStyleFromWindow(a2, v6);
    else
      StyleFromWindow = v13(a2, v6);
    v47 = 0;
    v17 = StyleFromWindow;
    v46 = 4;
    v45 = &v17;
    v15 = *(unsigned int (__fastcall **)(RudeWindowWin32Functions *__hidden, HWND))(*(_QWORD *)a2 + 152LL);
    if ( v15 == RudeWindowWin32Functions::GetExStyleFromWindow )
      v16 = RudeWindowWin32Functions::GetExStyleFromWindow(a2, v6);
    else
      v16 = v15(a2, v6);
    v50 = 0;
    v18 = v16;
    v48 = &v18;
    v49 = 4;
    TlgWrite(v12, &unk_1806976EC, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0xDu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
