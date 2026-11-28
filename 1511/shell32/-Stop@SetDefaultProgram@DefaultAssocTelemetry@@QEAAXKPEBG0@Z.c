/*
 * XREFs of ?Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z @ 0x18028CC90
 * Callers:
 *     ??$StopWithResult@KAEAPEBGAEAPEBG@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXJ$$QEAKAEAPEBG1@Z @ 0x18028A304 (--$StopWithResult@KAEAPEBGAEAPEBG@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXJ$$QEAKAEAPEBG1@.c)
 * Callees:
 *     ?IgnoreCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x1800AC2B0 (-IgnoreCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800AC5E0 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x180123AB0 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180123BF0 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x180123CAC (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x18014B93C (-zInternalStop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall DefaultAssocTelemetry::SetDefaultProgram::Stop(
        DefaultAssocTelemetry::SetDefaultProgram *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int *v4; // rdi
  int v9; // eax
  int *v10; // rdi
  __int64 v11; // rax
  int v12; // eax
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  int v15; // ecx
  const WCHAR *v16; // rdx
  int v17; // ecx
  const CHAR *v18; // rdx
  int v19; // ecx
  const CHAR *v20; // rdx
  DWORD v21; // ecx
  const CHAR *v22; // rdx
  TraceLoggingHProvider v23; // r10
  __int64 v24; // r9
  const struct _TlgProvider_t *v25; // rdi
  __int64 v26; // r9
  int v27; // eax
  DWORD CurrentThreadId; // eax
  int v29; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v30; // [rsp+34h] [rbp-CCh] BYREF
  int v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+3Ch] [rbp-C4h] BYREF
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+44h] [rbp-BCh] BYREF
  char v35[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v36; // [rsp+70h] [rbp-90h]
  int v37; // [rsp+78h] [rbp-88h]
  int v38; // [rsp+7Ch] [rbp-84h]
  DWORD *v39; // [rsp+80h] [rbp-80h]
  int v40; // [rsp+88h] [rbp-78h]
  int v41; // [rsp+8Ch] [rbp-74h]
  int *v42; // [rsp+90h] [rbp-70h]
  int v43; // [rsp+98h] [rbp-68h]
  int v44; // [rsp+9Ch] [rbp-64h]
  char v45[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v46[16]; // [rsp+B0h] [rbp-50h] BYREF
  char pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  int *v48; // [rsp+E0h] [rbp-20h]
  int v49; // [rsp+E8h] [rbp-18h]
  int v50; // [rsp+ECh] [rbp-14h]
  char v51[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v52; // [rsp+100h] [rbp+0h]
  int v53; // [rsp+108h] [rbp+8h]
  int v54; // [rsp+10Ch] [rbp+Ch]
  char v55[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v56; // [rsp+120h] [rbp+20h]
  int v57; // [rsp+128h] [rbp+28h]
  int v58; // [rsp+12Ch] [rbp+2Ch]
  char v59[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v60; // [rsp+140h] [rbp+40h]
  int v61; // [rsp+148h] [rbp+48h]
  int v62; // [rsp+14Ch] [rbp+4Ch]
  char v63[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v64; // [rsp+160h] [rbp+60h]
  int v65; // [rsp+168h] [rbp+68h]
  int v66; // [rsp+16Ch] [rbp+6Ch]
  char v67[16]; // [rsp+170h] [rbp+70h] BYREF
  char v68[16]; // [rsp+180h] [rbp+80h] BYREF
  DWORD *v69; // [rsp+190h] [rbp+90h]
  int v70; // [rsp+198h] [rbp+98h]
  int v71; // [rsp+19Ch] [rbp+9Ch]
  char v72[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v73[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  int *v74; // [rsp+1C0h] [rbp+C0h]
  int v75; // [rsp+1C8h] [rbp+C8h]
  int v76; // [rsp+1CCh] [rbp+CCh]
  char v77[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v78[16]; // [rsp+1E0h] [rbp+E0h] BYREF

  v4 = (int *)*((_QWORD *)this + 6);
  v9 = v4[21];
  if ( v9 < 0 && v9 == v4[23] )
    v10 = v4 + 22;
  else
    v10 = 0LL;
  wil::ActivityBase<1,70368744177664,5>::zInternalStop((__int64)this);
  if ( v10 )
  {
    v11 = *((_QWORD *)this + 6);
    if ( **(_DWORD **)(v11 + 40) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v11 + 40), 0x400000000000uLL) )
    {
      v12 = v10[1];
      v13 = (const CHAR *)*((_QWORD *)v10 + 6);
      v50 = 0;
      v33 = v12;
      v48 = &v33;
      v49 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v13);
      v14 = (const CHAR *)*((_QWORD *)v10 + 15);
      v54 = 0;
      v52 = v10 + 14;
      v53 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v14);
      v15 = *v10;
      v16 = (const WCHAR *)*((_QWORD *)v10 + 2);
      v58 = 0;
      v32 = v15;
      v56 = &v32;
      v57 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, v16);
      v17 = v10[6];
      v18 = (const CHAR *)*((_QWORD *)v10 + 8);
      v62 = 0;
      v34 = v17;
      v60 = &v34;
      v61 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, v18);
      v19 = v10[18];
      v20 = (const CHAR *)*((_QWORD *)v10 + 10);
      v66 = 0;
      v29 = v19;
      v64 = &v29;
      v65 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v67, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, *((LPCWSTR *)v10 + 11));
      v21 = v10[24];
      v22 = (const CHAR *)*((_QWORD *)v10 + 13);
      v71 = 0;
      v30 = v21;
      v69 = &v30;
      v70 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v72, v22);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v73, *((LPCWSTR *)v10 + 14));
      v76 = 0;
      v74 = &v31;
      v31 = a2;
      v75 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v77, a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v78, a4);
      TlgWrite(v23, &unk_18064659B, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v24 = *((_QWORD *)this + 6);
    v25 = *(const struct _TlgProvider_t **)(v24 + 40);
    if ( *(_DWORD *)v25 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v24 + 40), 0x400000000000uLL) )
    {
      v27 = *(_DWORD *)(v26 + 84);
      v38 = 0;
      v31 = v27;
      v36 = &v31;
      v37 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v41 = 0;
      v44 = 0;
      v30 = CurrentThreadId;
      v39 = &v30;
      v42 = &v29;
      v40 = 4;
      v29 = a2;
      v43 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, a4);
      TlgWrite(v25, &unk_180646436, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v35);
    }
  }
  wil::ActivityBase<1,35184372088832,5>::IgnoreCurrentThread((__int64)this);
}
