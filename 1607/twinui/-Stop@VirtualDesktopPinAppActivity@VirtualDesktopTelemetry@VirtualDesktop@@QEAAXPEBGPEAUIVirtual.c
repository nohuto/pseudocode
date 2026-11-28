/*
 * XREFs of ?Stop@VirtualDesktopPinAppActivity@VirtualDesktopTelemetry@VirtualDesktop@@QEAAXPEBGPEAUIVirtualDesktop@@@Z @ 0x180552CAC
 * Callers:
 *     ?PinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z @ 0x180552330 (-PinAppID@VirtualPinnedAppsHandler@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?IgnoreCurrentThread@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002F6FC (-IgnoreCurrentThread@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?zInternalStop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800BE384 (-zInternalStop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x18012A8F0 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18054D820 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 */

void __fastcall VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity::Stop(
        VirtualDesktop::VirtualDesktopTelemetry::VirtualDesktopPinAppActivity *this,
        const WCHAR *a2,
        struct IVirtualDesktop *a3)
{
  int *v5; // rdi
  int v6; // eax
  int *v7; // rdi
  struct WindowManagementLogging *v8; // rax
  const struct _TlgProvider_t *v9; // rsi
  int v10; // eax
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  int v13; // ecx
  const WCHAR *v14; // rdx
  int v15; // ecx
  const CHAR *v16; // rdx
  DWORD v17; // ecx
  const CHAR *v18; // rdx
  int v19; // ecx
  const CHAR *v20; // rdx
  const unsigned __int16 *v21; // rdx
  const WCHAR *v22; // rax
  const struct _TlgProvider_t *v23; // rdi
  int v24; // ecx
  DWORD CurrentThreadId; // eax
  const unsigned __int16 *v26; // rdx
  const WCHAR *v27; // rax
  DWORD v28; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+34h] [rbp-CCh] BYREF
  int v30; // [rsp+38h] [rbp-C8h] BYREF
  int v31; // [rsp+3Ch] [rbp-C4h] BYREF
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v33[24]; // [rsp+48h] [rbp-B8h] BYREF
  char v34[32]; // [rsp+60h] [rbp-A0h] BYREF
  int *v35; // [rsp+80h] [rbp-80h]
  int v36; // [rsp+88h] [rbp-78h]
  int v37; // [rsp+8Ch] [rbp-74h]
  DWORD *v38; // [rsp+90h] [rbp-70h]
  int v39; // [rsp+98h] [rbp-68h]
  int v40; // [rsp+9Ch] [rbp-64h]
  _BYTE *v41; // [rsp+A0h] [rbp-60h]
  int v42; // [rsp+A8h] [rbp-58h]
  int v43; // [rsp+ACh] [rbp-54h]
  char v44[16]; // [rsp+B0h] [rbp-50h] BYREF
  char pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  int *v46; // [rsp+E0h] [rbp-20h]
  int v47; // [rsp+E8h] [rbp-18h]
  int v48; // [rsp+ECh] [rbp-14h]
  char v49[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v50; // [rsp+100h] [rbp+0h]
  int v51; // [rsp+108h] [rbp+8h]
  int v52; // [rsp+10Ch] [rbp+Ch]
  char v53[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v54; // [rsp+120h] [rbp+20h]
  int v55; // [rsp+128h] [rbp+28h]
  int v56; // [rsp+12Ch] [rbp+2Ch]
  char v57[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v58; // [rsp+140h] [rbp+40h]
  int v59; // [rsp+148h] [rbp+48h]
  int v60; // [rsp+14Ch] [rbp+4Ch]
  char v61[16]; // [rsp+150h] [rbp+50h] BYREF
  DWORD *v62; // [rsp+160h] [rbp+60h]
  int v63; // [rsp+168h] [rbp+68h]
  int v64; // [rsp+16Ch] [rbp+6Ch]
  char v65[16]; // [rsp+170h] [rbp+70h] BYREF
  char v66[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v67; // [rsp+190h] [rbp+90h]
  int v68; // [rsp+198h] [rbp+98h]
  int v69; // [rsp+19Ch] [rbp+9Ch]
  char v70[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v71[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  _BYTE *v72; // [rsp+1C0h] [rbp+C0h]
  int v73; // [rsp+1C8h] [rbp+C8h]
  int v74; // [rsp+1CCh] [rbp+CCh]
  char v75[16]; // [rsp+1D0h] [rbp+D0h] BYREF

  if ( a3 )
    (*(void (__fastcall **)(struct IVirtualDesktop *, _BYTE *))(*(_QWORD *)a3 + 32LL))(a3, v33);
  v5 = (int *)*((_QWORD *)this + 6);
  v6 = v5[19];
  if ( v6 < 0 && v6 == v5[21] )
    v7 = v5 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v8 = WindowManagementLogging::Instance();
  if ( v7 )
  {
    v9 = (const struct _TlgProvider_t *)*((_QWORD *)v8 + 1);
    if ( *(_DWORD *)v9 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x400000000000uLL) )
    {
      v10 = v7[1];
      v11 = (const CHAR *)*((_QWORD *)v7 + 6);
      v48 = 0;
      v30 = v10;
      v46 = &v30;
      v47 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v11);
      v12 = (const CHAR *)*((_QWORD *)v7 + 15);
      v52 = 0;
      v50 = v7 + 14;
      v51 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v12);
      v13 = *v7;
      v14 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v56 = 0;
      v31 = v13;
      v54 = &v31;
      v55 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, v14);
      v15 = v7[6];
      v16 = (const CHAR *)*((_QWORD *)v7 + 8);
      v60 = 0;
      v32 = v15;
      v58 = &v32;
      v59 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v16);
      v17 = v7[18];
      v18 = (const CHAR *)*((_QWORD *)v7 + 10);
      v64 = 0;
      v28 = v17;
      v62 = &v28;
      v63 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, *((LPCWSTR *)v7 + 11));
      v19 = v7[24];
      v20 = (const CHAR *)*((_QWORD *)v7 + 13);
      v69 = 0;
      v29 = v19;
      v67 = &v29;
      v68 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v70, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v71, *((LPCWSTR *)v7 + 14));
      v74 = 0;
      v72 = v33;
      v73 = 16;
      v22 = (const WCHAR *)SQM::CensorAppID(a2, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v75, v22);
      TlgWrite(v9, &unk_1806A21C3, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v23 = (const struct _TlgProvider_t *)*((_QWORD *)v8 + 1);
    if ( *(_DWORD *)v23 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v8 + 1), 0x400000000000uLL) )
    {
      v24 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v37 = 0;
      v35 = &v29;
      v29 = v24;
      v36 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v40 = 0;
      v43 = 0;
      v28 = CurrentThreadId;
      v38 = &v28;
      v41 = v33;
      v39 = 4;
      v42 = 16;
      v27 = (const WCHAR *)SQM::CensorAppID(a2, v26);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v27);
      TlgWrite(v23, &unk_1806A215B, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v34);
    }
  }
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
