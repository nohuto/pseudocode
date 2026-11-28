/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800530E4
 * Callers:
 *     ?Stop@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180053230 (-Stop@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180053358 (-Destroy@-$ActivityBase@VFileExplorerPerf@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@XZ @ 0x1800533D0 (-get@-$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@XZ.c)
 *     ?StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MEAAXXZ @ 0x180053470 (-StopActivity@CommandHandlerInvokePerf@FileExplorerPerf@@MEAAXXZ.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x1800F7248 (_TlgCreateSz.c)
 *     ?StopActivity@ActionSourcePerf@FileExplorerPerf@@MEAAXXZ @ 0x180189EA0 (-StopActivity@ActionSourcePerf@FileExplorerPerf@@MEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::ActivityBase<FileExplorerPerf,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        FileExplorerPerf::ActionSourcePerf *this,
        int a2)
{
  void (__fastcall *v4)(FileExplorerPerf::CommandHandlerInvokePerf *__hidden); // rax
  int *v5; // rdi
  int v6; // eax
  int *v7; // rdi
  __int64 v8; // rax
  int v9; // eax
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  int v12; // ecx
  const WCHAR *v13; // rdx
  int v14; // ecx
  const CHAR *v15; // rdx
  DWORD v16; // ecx
  const CHAR *v17; // rdx
  int v18; // ecx
  const CHAR *v19; // rdx
  TraceLoggingHProvider v20; // r10
  __int64 v21; // rax
  const struct _TlgProvider_t *v22; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v24; // rdx
  DWORD v25; // [rsp+38h] [rbp-D0h] BYREF
  int v26; // [rsp+3Ch] [rbp-CCh] BYREF
  int v27; // [rsp+40h] [rbp-C8h] BYREF
  int v28; // [rsp+44h] [rbp-C4h] BYREF
  int v29; // [rsp+48h] [rbp-C0h] BYREF
  char pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v31; // [rsp+78h] [rbp-90h]
  int v32; // [rsp+80h] [rbp-88h]
  int v33; // [rsp+84h] [rbp-84h]
  char v34[16]; // [rsp+88h] [rbp-80h] BYREF
  int *v35; // [rsp+98h] [rbp-70h]
  int v36; // [rsp+A0h] [rbp-68h]
  int v37; // [rsp+A4h] [rbp-64h]
  char v38[16]; // [rsp+A8h] [rbp-60h] BYREF
  int *v39; // [rsp+B8h] [rbp-50h]
  int v40; // [rsp+C0h] [rbp-48h]
  int v41; // [rsp+C4h] [rbp-44h]
  char v42[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v43; // [rsp+D8h] [rbp-30h]
  int v44; // [rsp+E0h] [rbp-28h]
  int v45; // [rsp+E4h] [rbp-24h]
  char v46[16]; // [rsp+E8h] [rbp-20h] BYREF
  DWORD *v47; // [rsp+F8h] [rbp-10h]
  int v48; // [rsp+100h] [rbp-8h]
  int v49; // [rsp+104h] [rbp-4h]
  char v50[16]; // [rsp+108h] [rbp+0h] BYREF
  char v51[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v52; // [rsp+128h] [rbp+20h]
  int v53; // [rsp+130h] [rbp+28h]
  int v54; // [rsp+134h] [rbp+2Ch]
  char v55[16]; // [rsp+138h] [rbp+30h] BYREF
  char v56[16]; // [rsp+148h] [rbp+40h] BYREF
  char v57[32]; // [rsp+158h] [rbp+50h] BYREF
  int *v58; // [rsp+178h] [rbp+70h]
  int v59; // [rsp+180h] [rbp+78h]
  int v60; // [rsp+184h] [rbp+7Ch]
  DWORD *v61; // [rsp+188h] [rbp+80h]
  int v62; // [rsp+190h] [rbp+88h]
  int v63; // [rsp+194h] [rbp+8Ch]
  char v64[16]; // [rsp+198h] [rbp+90h] BYREF
  char v65[16]; // [rsp+1A8h] [rbp+A0h] BYREF

  if ( a2 < 0 )
  {
    v5 = (int *)*((_QWORD *)this + 6);
    v6 = v5[19];
    if ( v6 < 0 && v6 == v5[21] )
      v7 = v5 + 20;
    else
      v7 = 0LL;
    if ( v7 )
    {
      if ( (`FileExplorerPerf::Instance'::`2'::`local static guard' & 1) == 0 )
      {
        `FileExplorerPerf::Instance'::`2'::`local static guard' |= 1u;
        atexit(`FileExplorerPerf::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
      }
      v8 = wil::details::static_lazy<FileExplorerPerf>::get();
      if ( **(_DWORD **)(v8 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 8), 0x200000000000uLL) )
      {
        v9 = v7[1];
        v10 = (const CHAR *)*((_QWORD *)v7 + 6);
        v33 = 0;
        v27 = v9;
        v31 = &v27;
        v32 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v34, v10);
        v11 = (const CHAR *)*((_QWORD *)v7 + 15);
        v37 = 0;
        v35 = v7 + 14;
        v36 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v11);
        v12 = *v7;
        v13 = (const WCHAR *)*((_QWORD *)v7 + 2);
        v41 = 0;
        v28 = v12;
        v39 = &v28;
        v40 = 4;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, v13);
        v14 = v7[6];
        v15 = (const CHAR *)*((_QWORD *)v7 + 8);
        v45 = 0;
        v29 = v14;
        v43 = &v29;
        v44 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v15);
        v16 = v7[18];
        v17 = (const CHAR *)*((_QWORD *)v7 + 10);
        v49 = 0;
        v25 = v16;
        v47 = &v25;
        v48 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v17);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCWSTR *)v7 + 11));
        v18 = v7[24];
        v19 = (const CHAR *)*((_QWORD *)v7 + 13);
        v54 = 0;
        v26 = v18;
        v52 = &v26;
        v53 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v19);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v7 + 14));
        TlgWrite(
          v20,
          &unk_18063037B,
          (LPCGUID)(*((_QWORD *)this + 6) + 8LL),
          0LL,
          0x10u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      if ( (`FileExplorerPerf::Instance'::`2'::`local static guard' & 1) == 0 )
      {
        `FileExplorerPerf::Instance'::`2'::`local static guard' |= 1u;
        atexit(`FileExplorerPerf::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
      }
      v21 = wil::details::static_lazy<FileExplorerPerf>::get();
      v22 = *(const struct _TlgProvider_t **)(v21 + 8);
      if ( *(_DWORD *)v22 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v21 + 8), 0x200000000000uLL) )
      {
        v60 = 0;
        v26 = a2;
        v59 = 4;
        v58 = &v26;
        CurrentThreadId = GetCurrentThreadId();
        v24 = *((_QWORD *)this + 6);
        v63 = 0;
        v25 = CurrentThreadId;
        v61 = &v25;
        v62 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, *(LPCSTR *)(v24 + 48));
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v65, *(LPCWSTR *)(*((_QWORD *)this + 6) + 56LL));
        TlgWrite(v22, &unk_180633DCD, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v57);
      }
    }
  }
  v4 = *(void (__fastcall **)(FileExplorerPerf::CommandHandlerInvokePerf *__hidden))(*(_QWORD *)this + 8LL);
  if ( v4 == FileExplorerPerf::CommandHandlerInvokePerf::StopActivity )
  {
    FileExplorerPerf::CommandHandlerInvokePerf::StopActivity(this);
  }
  else if ( v4 == FileExplorerPerf::ActionSourcePerf::StopActivity )
  {
    FileExplorerPerf::ActionSourcePerf::StopActivity(this);
  }
  else
  {
    v4(this);
  }
}
