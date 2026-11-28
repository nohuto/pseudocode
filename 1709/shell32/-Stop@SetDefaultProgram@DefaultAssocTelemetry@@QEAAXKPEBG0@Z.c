/*
 * XREFs of ?Stop@SetDefaultProgram@DefaultAssocTelemetry@@QEAAXKPEBG0@Z @ 0x1800BB650
 * Callers:
 *     UserAssocSet @ 0x1800BB40C (UserAssocSet.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180061470 (-zInternalStop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800A1BEC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1800AD800 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z @ 0x1800BB844 (-get@-$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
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
  __int64 v11; // rcx
  __int64 v12; // rax
  const struct _TlgProvider_t *v13; // rdi
  int v14; // ecx
  DWORD CurrentThreadId; // eax
  int v16; // eax
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  int v19; // ecx
  const WCHAR *v20; // rdx
  int v21; // ecx
  const CHAR *v22; // rdx
  int v23; // ecx
  const CHAR *v24; // rdx
  DWORD v25; // ecx
  const CHAR *v26; // rdx
  TraceLoggingHProvider v27; // r10
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v29; // [rsp+34h] [rbp-CCh] BYREF
  int v30; // [rsp+38h] [rbp-C8h] BYREF
  int v31; // [rsp+3Ch] [rbp-C4h] BYREF
  int v32; // [rsp+40h] [rbp-C0h] BYREF
  int v33; // [rsp+44h] [rbp-BCh] BYREF
  char pData[32]; // [rsp+50h] [rbp-B0h] BYREF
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
  char v46[32]; // [rsp+C0h] [rbp-40h] BYREF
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
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v12 = wil::details::static_lazy<DefaultAssocLogging>::get(
          v11,
          lambda_02cd3f08fb01f043a1e444c90e659e79_::_lambda_invoker_cdecl_);
  if ( v10 )
  {
    if ( **(_DWORD **)(v12 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v12 + 8), 0x400000000000uLL) )
    {
      v16 = v10[1];
      v17 = (const CHAR *)*((_QWORD *)v10 + 6);
      v49 = 0;
      v31 = v16;
      v47 = &v31;
      v48 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v17);
      v18 = (const CHAR *)*((_QWORD *)v10 + 15);
      v53 = 0;
      v51 = v10 + 14;
      v52 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v18);
      v19 = *v10;
      v20 = (const WCHAR *)*((_QWORD *)v10 + 2);
      v57 = 0;
      v32 = v19;
      v55 = &v32;
      v56 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, v20);
      v21 = v10[6];
      v22 = (const CHAR *)*((_QWORD *)v10 + 8);
      v61 = 0;
      v33 = v21;
      v59 = &v33;
      v60 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v22);
      v23 = v10[18];
      v24 = (const CHAR *)*((_QWORD *)v10 + 10);
      v65 = 0;
      v28 = v23;
      v63 = &v28;
      v64 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v24);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, *((LPCWSTR *)v10 + 11));
      v25 = v10[24];
      v26 = (const CHAR *)*((_QWORD *)v10 + 13);
      v70 = 0;
      v29 = v25;
      v68 = &v29;
      v69 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v71, v26);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v72, *((LPCWSTR *)v10 + 14));
      v75 = 0;
      v73 = &v30;
      v30 = a2;
      v74 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v76, a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v77, a4);
      TlgWrite(v27, &unk_180564FD3, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)v46);
    }
  }
  else
  {
    v13 = *(const struct _TlgProvider_t **)(v12 + 8);
    if ( *(_DWORD *)v13 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v12 + 8), 0x400000000000uLL) )
    {
      v14 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v37 = 0;
      v35 = &v30;
      v30 = v14;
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
      TlgWrite(v13, &unk_180564F79, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((DefaultAssocTelemetry::SetDefaultProgram *)((char *)this + 8));
}
