/*
 * XREFs of ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z @ 0x1800AD5AC
 * Callers:
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z @ 0x1800AD7E0 (-OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x1800AD800 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

void __fastcall wil::TraceLoggingProvider::ReportTelemetryFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2)
{
  __int64 v2; // r10
  int v3; // eax
  const CHAR *v4; // rdx
  __int64 v5; // r11
  const CHAR *v6; // rdx
  int *v7; // r11
  int v8; // ecx
  const WCHAR *v9; // rdx
  __int64 v10; // r11
  int v11; // ecx
  const CHAR *v12; // rdx
  __int64 v13; // r11
  int v14; // ecx
  const CHAR *v15; // rdx
  __int64 v16; // r11
  __int64 v17; // r11
  int v18; // ecx
  const CHAR *v19; // rdx
  __int64 v20; // r11
  __int64 v21; // r10
  REGHANDLE v22; // rcx
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+3Ch] [rbp-C4h] BYREF
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-A0h] BYREF
  int v30; // [rsp+68h] [rbp-98h]
  int v31; // [rsp+6Ch] [rbp-94h]
  void *v32; // [rsp+70h] [rbp-90h]
  int v33; // [rsp+78h] [rbp-88h]
  int v34; // [rsp+7Ch] [rbp-84h]
  int *v35; // [rsp+80h] [rbp-80h]
  int v36; // [rsp+88h] [rbp-78h]
  int v37; // [rsp+8Ch] [rbp-74h]
  _BYTE v38[16]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v39; // [rsp+A0h] [rbp-60h]
  int v40; // [rsp+A8h] [rbp-58h]
  int v41; // [rsp+ACh] [rbp-54h]
  _BYTE v42[16]; // [rsp+B0h] [rbp-50h] BYREF
  int *v43; // [rsp+C0h] [rbp-40h]
  int v44; // [rsp+C8h] [rbp-38h]
  int v45; // [rsp+CCh] [rbp-34h]
  _BYTE v46[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v47; // [rsp+E0h] [rbp-20h]
  int v48; // [rsp+E8h] [rbp-18h]
  int v49; // [rsp+ECh] [rbp-14h]
  _BYTE v50[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v51; // [rsp+100h] [rbp+0h]
  int v52; // [rsp+108h] [rbp+8h]
  int v53; // [rsp+10Ch] [rbp+Ch]
  _BYTE v54[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v55[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v56; // [rsp+130h] [rbp+30h]
  int v57; // [rsp+138h] [rbp+38h]
  int v58; // [rsp+13Ch] [rbp+3Ch]
  _BYTE v59[16]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v60[16]; // [rsp+150h] [rbp+50h] BYREF

  v2 = *((_QWORD *)this + 1);
  if ( *(_DWORD *)v2 > 5u
    && (*(_QWORD *)(v2 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v2 + 24) & 0x200000000000LL) == *(_QWORD *)(v2 + 24) )
  {
    v3 = *((_DWORD *)a2 + 1);
    v4 = (const CHAR *)*((_QWORD *)a2 + 6);
    v37 = 0;
    v23 = v3;
    v35 = &v23;
    v36 = 4;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v4);
    v6 = *(const CHAR **)(v5 + 120);
    v41 = 0;
    v39 = v5 + 56;
    v40 = 4;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v6);
    v8 = *v7;
    v9 = (const WCHAR *)*((_QWORD *)v7 + 2);
    v45 = 0;
    v24 = v8;
    v43 = &v24;
    v44 = 4;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v9);
    v11 = *(_DWORD *)(v10 + 24);
    v12 = *(const CHAR **)(v10 + 64);
    v49 = 0;
    v25 = v11;
    v47 = &v25;
    v48 = 4;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v12);
    v14 = *(_DWORD *)(v13 + 72);
    v15 = *(const CHAR **)(v13 + 80);
    v53 = 0;
    v26 = v14;
    v51 = &v26;
    v52 = 4;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v15);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *(LPCWSTR *)(v16 + 88));
    v18 = *(_DWORD *)(v17 + 96);
    v19 = *(const CHAR **)(v17 + 104);
    v58 = 0;
    v27 = v18;
    v56 = &v27;
    v57 = 4;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v19);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *(LPCWSTR *)(v20 + 112));
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v21 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180561267 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v22 = *(_QWORD *)(v21 + 32);
    EventDescriptor.Keyword = 0x200000000000LL;
    v30 = *UserData;
    v32 = &unk_180561272;
    v31 = 2;
    v33 = 247;
    v34 = 1;
    EtwEventWriteTransfer(v22, &EventDescriptor, 0LL, 0LL, 0x10u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
