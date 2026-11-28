/*
 * XREFs of ?StopActivity@AddRemoveAppBar@AppBarTelemetry@@MEAAXXZ @ 0x1800AC790
 * Callers:
 *     ?Stop@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800ACBEC (-Stop@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderTyp.c)
 *     ?Destroy@?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800ACD1C (-Destroy@-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvider.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180037F84 (-zInternalStop@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180038448 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800385A4 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x18004DC6C (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x180091D00 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180093CA0 (_TlgWrite.c)
 *     ?get@?$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z @ 0x1800ACF24 (-get@-$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall AppBarTelemetry::AddRemoveAppBar::StopActivity(AppBarTelemetry::AddRemoveAppBar *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  const struct _TlgProvider_t *v7; // rdi
  int v8; // eax
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  int v11; // ecx
  const WCHAR *v12; // rdx
  int v13; // ecx
  const CHAR *v14; // rdx
  DWORD v15; // ecx
  const CHAR *v16; // rdx
  int v17; // ecx
  const CHAR *v18; // rdx
  TraceLoggingHProvider v19; // r10
  int v20; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v22; // [rsp+38h] [rbp-D0h] BYREF
  int v23; // [rsp+3Ch] [rbp-CCh] BYREF
  int v24; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+44h] [rbp-C4h] BYREF
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  char pData[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v28; // [rsp+78h] [rbp-90h]
  int v29; // [rsp+80h] [rbp-88h]
  int v30; // [rsp+84h] [rbp-84h]
  char v31[16]; // [rsp+88h] [rbp-80h] BYREF
  int *v32; // [rsp+98h] [rbp-70h]
  int v33; // [rsp+A0h] [rbp-68h]
  int v34; // [rsp+A4h] [rbp-64h]
  char v35[16]; // [rsp+A8h] [rbp-60h] BYREF
  int *v36; // [rsp+B8h] [rbp-50h]
  int v37; // [rsp+C0h] [rbp-48h]
  int v38; // [rsp+C4h] [rbp-44h]
  char v39[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v40; // [rsp+D8h] [rbp-30h]
  int v41; // [rsp+E0h] [rbp-28h]
  int v42; // [rsp+E4h] [rbp-24h]
  char v43[16]; // [rsp+E8h] [rbp-20h] BYREF
  DWORD *v44; // [rsp+F8h] [rbp-10h]
  int v45; // [rsp+100h] [rbp-8h]
  int v46; // [rsp+104h] [rbp-4h]
  char v47[16]; // [rsp+108h] [rbp+0h] BYREF
  char v48[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v49; // [rsp+128h] [rbp+20h]
  int v50; // [rsp+130h] [rbp+28h]
  int v51; // [rsp+134h] [rbp+2Ch]
  char v52[16]; // [rsp+138h] [rbp+30h] BYREF
  char v53[16]; // [rsp+148h] [rbp+40h] BYREF
  char v54[32]; // [rsp+158h] [rbp+50h] BYREF
  int *v55; // [rsp+178h] [rbp+70h]
  int v56; // [rsp+180h] [rbp+78h]
  int v57; // [rsp+184h] [rbp+7Ch]
  DWORD *v58; // [rsp+188h] [rbp+80h]
  int v59; // [rsp+190h] [rbp+88h]
  int v60; // [rsp+194h] [rbp+8Ch]

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v6 = wil::details::static_lazy<TaskbarLogging>::get(
         v5,
         lambda_fb11ae61ca52cbbca3d237d126ab4bed_::_lambda_invoker_cdecl_);
  if ( v4 )
  {
    if ( **(_DWORD **)(v6 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v6 + 8), 0x200000000000uLL) )
    {
      v8 = v4[1];
      v9 = (const CHAR *)*((_QWORD *)v4 + 6);
      v30 = 0;
      v24 = v8;
      v28 = &v24;
      v29 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v31, v9);
      v10 = (const CHAR *)*((_QWORD *)v4 + 15);
      v34 = 0;
      v32 = v4 + 14;
      v33 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, v10);
      v11 = *v4;
      v12 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v38 = 0;
      v25 = v11;
      v36 = &v25;
      v37 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, v12);
      v13 = v4[6];
      v14 = (const CHAR *)*((_QWORD *)v4 + 8);
      v42 = 0;
      v26 = v13;
      v40 = &v26;
      v41 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v14);
      v15 = v4[18];
      v16 = (const CHAR *)*((_QWORD *)v4 + 10);
      v46 = 0;
      v22 = v15;
      v44 = &v22;
      v45 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v48, *((LPCWSTR *)v4 + 11));
      v17 = v4[24];
      v18 = (const CHAR *)*((_QWORD *)v4 + 13);
      v51 = 0;
      v23 = v17;
      v49 = &v23;
      v50 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCWSTR *)v4 + 14));
      TlgWrite(v19, &unk_180563AB0, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v7 = *(const struct _TlgProvider_t **)(v6 + 8);
    if ( *(_DWORD *)v7 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v6 + 8), 0x200000000000uLL) )
    {
      v20 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v57 = 0;
      v55 = &v23;
      v23 = v20;
      v56 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v60 = 0;
      v22 = CurrentThreadId;
      v59 = 4;
      v58 = &v22;
      TlgWrite(v7, &unk_180563A70, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v54);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((AppBarTelemetry::AddRemoveAppBar *)((char *)this + 8));
}
