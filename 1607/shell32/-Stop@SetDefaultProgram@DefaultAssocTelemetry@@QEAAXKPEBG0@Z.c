/*
 * XREFs of ?Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z @ 0x1802F2584
 * Callers:
 *     ??$StopWithResult@KAEAPEBGAEAPEBG@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXJ$$QEAKAEAPEBG1@Z @ 0x1802EEE24 (--$StopWithResult@KAEAPEBGAEAPEBG@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXJ$$QEAKAEAPEBG1@.c)
 * Callees:
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800A8124 (-IgnoreCurrentThread@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflect.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x1800F7248 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@XZ @ 0x1802F4100 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@XZ.c)
 *     ?zInternalStop@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18047BE80 (-zInternalStop@-$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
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
  __int64 v24; // rax
  const struct _TlgProvider_t *v25; // rdi
  int v26; // ecx
  DWORD CurrentThreadId; // eax
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v29; // [rsp+34h] [rbp-CCh] BYREF
  int v30; // [rsp+38h] [rbp-C8h] BYREF
  int v31; // [rsp+3Ch] [rbp-C4h] BYREF
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  int v33; // [rsp+44h] [rbp-BCh] BYREF
  char v34[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v35; // [rsp+70h] [rbp-90h]
  int v36; // [rsp+78h] [rbp-88h]
  int v37; // [rsp+7Ch] [rbp-84h]
  DWORD *v38; // [rsp+80h] [rbp-80h]
  int v39; // [rsp+88h] [rbp-78h]
  int v40; // [rsp+8Ch] [rbp-74h]
  int *v41; // [rsp+90h] [rbp-70h]
  int v42; // [rsp+98h] [rbp-68h]
  int v43; // [rsp+9Ch] [rbp-64h]
  char v44[16]; // [rsp+A0h] [rbp-60h] BYREF
  char v45[16]; // [rsp+B0h] [rbp-50h] BYREF
  char pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  int *v47; // [rsp+E0h] [rbp-20h]
  int v48; // [rsp+E8h] [rbp-18h]
  int v49; // [rsp+ECh] [rbp-14h]
  char v50[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v51; // [rsp+100h] [rbp+0h]
  int v52; // [rsp+108h] [rbp+8h]
  int v53; // [rsp+10Ch] [rbp+Ch]
  char v54[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v55; // [rsp+120h] [rbp+20h]
  int v56; // [rsp+128h] [rbp+28h]
  int v57; // [rsp+12Ch] [rbp+2Ch]
  char v58[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v59; // [rsp+140h] [rbp+40h]
  int v60; // [rsp+148h] [rbp+48h]
  int v61; // [rsp+14Ch] [rbp+4Ch]
  char v62[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v63; // [rsp+160h] [rbp+60h]
  int v64; // [rsp+168h] [rbp+68h]
  int v65; // [rsp+16Ch] [rbp+6Ch]
  char v66[16]; // [rsp+170h] [rbp+70h] BYREF
  char v67[16]; // [rsp+180h] [rbp+80h] BYREF
  DWORD *v68; // [rsp+190h] [rbp+90h]
  int v69; // [rsp+198h] [rbp+98h]
  int v70; // [rsp+19Ch] [rbp+9Ch]
  char v71[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v72[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  int *v73; // [rsp+1C0h] [rbp+C0h]
  int v74; // [rsp+1C8h] [rbp+C8h]
  int v75; // [rsp+1CCh] [rbp+CCh]
  char v76[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v77[16]; // [rsp+1E0h] [rbp+E0h] BYREF

  v4 = (int *)*((_QWORD *)this + 6);
  v9 = v4[19];
  if ( v9 < 0 && v9 == v4[21] )
    v10 = v4 + 20;
  else
    v10 = 0LL;
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  if ( v10 )
  {
    if ( (`DefaultAssocLogging::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `DefaultAssocLogging::Instance'::`2'::`local static guard' |= 1u;
      atexit(`DefaultAssocLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    v11 = wil::details::static_lazy<DefaultAssocLogging>::get();
    if ( **(_DWORD **)(v11 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v11 + 8), 0x400000000000uLL) )
    {
      v12 = v10[1];
      v13 = (const CHAR *)*((_QWORD *)v10 + 6);
      v49 = 0;
      v31 = v12;
      v47 = &v31;
      v48 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v13);
      v14 = (const CHAR *)*((_QWORD *)v10 + 15);
      v53 = 0;
      v51 = v10 + 14;
      v52 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v14);
      v15 = *v10;
      v16 = (const WCHAR *)*((_QWORD *)v10 + 2);
      v57 = 0;
      v32 = v15;
      v55 = &v32;
      v56 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, v16);
      v17 = v10[6];
      v18 = (const CHAR *)*((_QWORD *)v10 + 8);
      v61 = 0;
      v33 = v17;
      v59 = &v33;
      v60 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v18);
      v19 = v10[18];
      v20 = (const CHAR *)*((_QWORD *)v10 + 10);
      v65 = 0;
      v28 = v19;
      v63 = &v28;
      v64 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, *((LPCWSTR *)v10 + 11));
      v21 = v10[24];
      v22 = (const CHAR *)*((_QWORD *)v10 + 13);
      v70 = 0;
      v29 = v21;
      v68 = &v29;
      v69 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v71, v22);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v72, *((LPCWSTR *)v10 + 14));
      v75 = 0;
      v73 = &v30;
      v30 = a2;
      v74 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v76, a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v77, a4);
      TlgWrite(v23, &unk_180630071, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    if ( (`DefaultAssocLogging::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `DefaultAssocLogging::Instance'::`2'::`local static guard' |= 1u;
      atexit(`DefaultAssocLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    v24 = wil::details::static_lazy<DefaultAssocLogging>::get();
    v25 = *(const struct _TlgProvider_t **)(v24 + 8);
    if ( *(_DWORD *)v25 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v24 + 8), 0x400000000000uLL) )
    {
      v26 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v37 = 0;
      v35 = &v30;
      v30 = v26;
      v36 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v40 = 0;
      v43 = 0;
      v29 = CurrentThreadId;
      v38 = &v29;
      v41 = &v28;
      v39 = 4;
      v28 = a2;
      v42 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, a4);
      TlgWrite(v25, &unk_180630017, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)v34);
    }
  }
  wil::ActivityBase<DesktopIconLayoutLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
