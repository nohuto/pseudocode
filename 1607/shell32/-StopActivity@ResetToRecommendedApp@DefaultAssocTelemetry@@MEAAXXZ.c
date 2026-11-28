/*
 * XREFs of ?StopActivity@ResetToRecommendedApp@DefaultAssocTelemetry@@MEAAXXZ @ 0x1802F2B30
 * Callers:
 *     <none>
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

void __fastcall DefaultAssocTelemetry::ResetToRecommendedApp::StopActivity(
        DefaultAssocTelemetry::ResetToRecommendedApp *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // rax
  int v6; // eax
  const CHAR *v7; // rdx
  const CHAR *v8; // rdx
  int v9; // ecx
  const WCHAR *v10; // rdx
  int v11; // ecx
  const CHAR *v12; // rdx
  DWORD v13; // ecx
  const CHAR *v14; // rdx
  int v15; // ecx
  const CHAR *v16; // rdx
  TraceLoggingHProvider v17; // r10
  __int64 v18; // rax
  const struct _TlgProvider_t *v19; // rdi
  int v20; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v22; // [rsp+38h] [rbp-D0h] BYREF
  int v23; // [rsp+3Ch] [rbp-CCh] BYREF
  int v24; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+44h] [rbp-C4h] BYREF
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  char v27[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v28; // [rsp+78h] [rbp-90h]
  int v29; // [rsp+80h] [rbp-88h]
  int v30; // [rsp+84h] [rbp-84h]
  DWORD *v31; // [rsp+88h] [rbp-80h]
  int v32; // [rsp+90h] [rbp-78h]
  int v33; // [rsp+94h] [rbp-74h]
  char pData[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v35; // [rsp+B8h] [rbp-50h]
  int v36; // [rsp+C0h] [rbp-48h]
  int v37; // [rsp+C4h] [rbp-44h]
  char v38[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v39; // [rsp+D8h] [rbp-30h]
  int v40; // [rsp+E0h] [rbp-28h]
  int v41; // [rsp+E4h] [rbp-24h]
  char v42[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v43; // [rsp+F8h] [rbp-10h]
  int v44; // [rsp+100h] [rbp-8h]
  int v45; // [rsp+104h] [rbp-4h]
  char v46[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v47; // [rsp+118h] [rbp+10h]
  int v48; // [rsp+120h] [rbp+18h]
  int v49; // [rsp+124h] [rbp+1Ch]
  char v50[16]; // [rsp+128h] [rbp+20h] BYREF
  DWORD *v51; // [rsp+138h] [rbp+30h]
  int v52; // [rsp+140h] [rbp+38h]
  int v53; // [rsp+144h] [rbp+3Ch]
  char v54[16]; // [rsp+148h] [rbp+40h] BYREF
  char v55[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v56; // [rsp+168h] [rbp+60h]
  int v57; // [rsp+170h] [rbp+68h]
  int v58; // [rsp+174h] [rbp+6Ch]
  char v59[16]; // [rsp+178h] [rbp+70h] BYREF
  char v60[16]; // [rsp+188h] [rbp+80h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  if ( v4 )
  {
    if ( (`DefaultAssocLogging::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `DefaultAssocLogging::Instance'::`2'::`local static guard' |= 1u;
      atexit(`DefaultAssocLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    v5 = wil::details::static_lazy<DefaultAssocLogging>::get();
    if ( **(_DWORD **)(v5 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v5 + 8), 0x400000000000uLL) )
    {
      v6 = v4[1];
      v7 = (const CHAR *)*((_QWORD *)v4 + 6);
      v37 = 0;
      v24 = v6;
      v35 = &v24;
      v36 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v7);
      v8 = (const CHAR *)*((_QWORD *)v4 + 15);
      v41 = 0;
      v39 = v4 + 14;
      v40 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v8);
      v9 = *v4;
      v10 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v45 = 0;
      v25 = v9;
      v43 = &v25;
      v44 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v46, v10);
      v11 = v4[6];
      v12 = (const CHAR *)*((_QWORD *)v4 + 8);
      v49 = 0;
      v26 = v11;
      v47 = &v26;
      v48 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v12);
      v13 = v4[18];
      v14 = (const CHAR *)*((_QWORD *)v4 + 10);
      v53 = 0;
      v22 = v13;
      v51 = &v22;
      v52 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)v4 + 11));
      v15 = v4[24];
      v16 = (const CHAR *)*((_QWORD *)v4 + 13);
      v58 = 0;
      v23 = v15;
      v56 = &v23;
      v57 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v4 + 14));
      TlgWrite(v17, &unk_18062FD41, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    if ( (`DefaultAssocLogging::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `DefaultAssocLogging::Instance'::`2'::`local static guard' |= 1u;
      atexit(`DefaultAssocLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    v18 = wil::details::static_lazy<DefaultAssocLogging>::get();
    v19 = *(const struct _TlgProvider_t **)(v18 + 8);
    if ( *(_DWORD *)v19 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v18 + 8), 0x400000000000uLL) )
    {
      v20 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v30 = 0;
      v28 = &v23;
      v23 = v20;
      v29 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v33 = 0;
      v22 = CurrentThreadId;
      v32 = 4;
      v31 = &v22;
      TlgWrite(v19, &unk_18062FCFB, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v27);
    }
  }
  wil::ActivityBase<DesktopIconLayoutLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
