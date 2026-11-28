/*
 * XREFs of ?StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MEAAXXZ @ 0x180053470
 * Callers:
 *     ?ReportStopActivity@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800530E4 (-ReportStopActivity@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProvid.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004406C (-zInternalStop@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?get@?$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@XZ @ 0x1800533D0 (-get@-$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@XZ.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x1800F7248 (_TlgCreateSz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800FA04C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 */

void __fastcall FileExplorerPerf::CommandHandlerInvokePerf::StopActivity(
        FileExplorerPerf::CommandHandlerInvokePerf *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  const struct _TlgProvider_t *v5; // rdi
  int v6; // ecx
  DWORD CurrentThreadId; // eax
  int v8; // eax
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  int v11; // ecx
  const WCHAR *v12; // rdx
  int v13; // ecx
  const CHAR *v14; // rdx
  int v15; // ecx
  const CHAR *v16; // rdx
  int v17; // ecx
  const CHAR *v18; // rdx
  DWORD v19; // ecx
  const CHAR *v20; // rdx
  TraceLoggingHProvider v21; // r10
  DWORD v22; // [rsp+38h] [rbp-D0h] BYREF
  int v23; // [rsp+3Ch] [rbp-CCh] BYREF
  int v24; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+44h] [rbp-C4h] BYREF
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  int v27; // [rsp+4Ch] [rbp-BCh] BYREF
  int v28; // [rsp+50h] [rbp-B8h] BYREF
  char v29[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v30; // [rsp+78h] [rbp-90h]
  int v31; // [rsp+80h] [rbp-88h]
  int v32; // [rsp+84h] [rbp-84h]
  char v33[16]; // [rsp+88h] [rbp-80h] BYREF
  int *v34; // [rsp+98h] [rbp-70h]
  int v35; // [rsp+A0h] [rbp-68h]
  int v36; // [rsp+A4h] [rbp-64h]
  char v37[16]; // [rsp+A8h] [rbp-60h] BYREF
  int *v38; // [rsp+B8h] [rbp-50h]
  int v39; // [rsp+C0h] [rbp-48h]
  int v40; // [rsp+C4h] [rbp-44h]
  char v41[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v42; // [rsp+D8h] [rbp-30h]
  int v43; // [rsp+E0h] [rbp-28h]
  int v44; // [rsp+E4h] [rbp-24h]
  char v45[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v46; // [rsp+F8h] [rbp-10h]
  int v47; // [rsp+100h] [rbp-8h]
  int v48; // [rsp+104h] [rbp-4h]
  char v49[16]; // [rsp+108h] [rbp+0h] BYREF
  char v50[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v51; // [rsp+128h] [rbp+20h]
  int v52; // [rsp+130h] [rbp+28h]
  int v53; // [rsp+134h] [rbp+2Ch]
  char v54[16]; // [rsp+138h] [rbp+30h] BYREF
  char v55[16]; // [rsp+148h] [rbp+40h] BYREF
  DWORD *v56; // [rsp+158h] [rbp+50h]
  int v57; // [rsp+160h] [rbp+58h]
  int v58; // [rsp+164h] [rbp+5Ch]
  int *v59; // [rsp+168h] [rbp+60h]
  int v60; // [rsp+170h] [rbp+68h]
  int v61; // [rsp+174h] [rbp+6Ch]
  char v62[16]; // [rsp+178h] [rbp+70h] BYREF
  char pData[32]; // [rsp+188h] [rbp+80h] BYREF
  int *v64; // [rsp+1A8h] [rbp+A0h]
  int v65; // [rsp+1B0h] [rbp+A8h]
  int v66; // [rsp+1B4h] [rbp+ACh]
  DWORD *v67; // [rsp+1B8h] [rbp+B0h]
  int v68; // [rsp+1C0h] [rbp+B8h]
  int v69; // [rsp+1C4h] [rbp+BCh]

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  if ( v4 )
  {
    if ( (`FileExplorerPerf::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `FileExplorerPerf::Instance'::`2'::`local static guard' |= 1u;
      atexit(`FileExplorerPerf::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    if ( **((_DWORD **)wil::details::static_lazy<FileExplorerPerf>::get() + 1) > 5u )
    {
      v8 = v4[1];
      v9 = (const CHAR *)*((_QWORD *)v4 + 6);
      v32 = 0;
      v24 = v8;
      v30 = &v24;
      v31 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v33, v9);
      v10 = (const CHAR *)*((_QWORD *)v4 + 15);
      v36 = 0;
      v34 = v4 + 14;
      v35 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v37, v10);
      v11 = *v4;
      v12 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v40 = 0;
      v25 = v11;
      v38 = &v25;
      v39 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v41, v12);
      v13 = v4[6];
      v14 = (const CHAR *)*((_QWORD *)v4 + 8);
      v44 = 0;
      v26 = v13;
      v42 = &v26;
      v43 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v14);
      v15 = v4[18];
      v16 = (const CHAR *)*((_QWORD *)v4 + 10);
      v48 = 0;
      v27 = v15;
      v46 = &v27;
      v47 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, *((LPCWSTR *)v4 + 11));
      v17 = v4[24];
      v18 = (const CHAR *)*((_QWORD *)v4 + 13);
      v53 = 0;
      v28 = v17;
      v51 = &v28;
      v52 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)v4 + 14));
      v19 = v4[2];
      v58 = 0;
      v61 = 0;
      v20 = (const CHAR *)*((_QWORD *)v4 + 5);
      v56 = &v22;
      v23 = v4[15];
      v22 = v19;
      v59 = &v23;
      v57 = 4;
      v60 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v20);
      TlgWrite(v21, &unk_18062D69B, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)v29);
    }
  }
  else
  {
    if ( (`FileExplorerPerf::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `FileExplorerPerf::Instance'::`2'::`local static guard' |= 1u;
      atexit(`FileExplorerPerf::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    v5 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<FileExplorerPerf>::get() + 1);
    if ( *(_DWORD *)v5 > 5u )
    {
      v6 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v66 = 0;
      v64 = &v23;
      v23 = v6;
      v65 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v69 = 0;
      v22 = CurrentThreadId;
      v68 = 4;
      v67 = &v22;
      TlgWrite(v5, &unk_18062D7CE, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((FileExplorerPerf::CommandHandlerInvokePerf *)((char *)this + 8));
}
