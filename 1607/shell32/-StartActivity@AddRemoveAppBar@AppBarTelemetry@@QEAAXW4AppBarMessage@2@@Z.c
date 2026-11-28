/*
 * XREFs of ?StartActivity@AddRemoveAppBar@AppBarTelemetry@@QEAAXW4AppBarMessage@2@@Z @ 0x180043B00
 * Callers:
 *     SHAppBarMessage @ 0x180043820 (SHAppBarMessage.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004406C (-zInternalStop@-$ActivityBase@VAppResolverLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 *     ?get@?$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@XZ @ 0x180044414 (-get@-$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@XZ.c)
 *     _TlgWrite @ 0x1800A7A64 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1800ABC40 (_TlgKeywordOn.c)
 *     _TlgCreateWsz @ 0x1800F6BF4 (_TlgCreateWsz.c)
 *     _TlgCreateSz @ 0x1800F7248 (_TlgCreateSz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800FA04C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 */

void __fastcall AppBarTelemetry::AddRemoveAppBar::StartActivity(__int64 a1, int a2)
{
  int *v2; // rdi
  int v5; // eax
  int *v6; // rdi
  __int64 v7; // rax
  const struct _TlgProvider_t *v8; // rdi
  __int64 v9; // rax
  int v10; // eax
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  int v13; // ecx
  const WCHAR *v14; // rdx
  int v15; // ecx
  const CHAR *v16; // rdx
  int v17; // ecx
  const CHAR *v18; // rdx
  DWORD v19; // ecx
  const CHAR *v20; // rdx
  TraceLoggingHProvider v21; // r10
  int v22; // ecx
  DWORD CurrentThreadId; // eax
  int v24; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v25; // [rsp+34h] [rbp-CCh] BYREF
  int v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+3Ch] [rbp-C4h] BYREF
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+44h] [rbp-BCh] BYREF
  char pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v31; // [rsp+70h] [rbp-90h]
  int v32; // [rsp+78h] [rbp-88h]
  int v33; // [rsp+7Ch] [rbp-84h]
  DWORD *v34; // [rsp+80h] [rbp-80h]
  int v35; // [rsp+88h] [rbp-78h]
  int v36; // [rsp+8Ch] [rbp-74h]
  int *v37; // [rsp+90h] [rbp-70h]
  int v38; // [rsp+98h] [rbp-68h]
  int v39; // [rsp+9Ch] [rbp-64h]
  char v40[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v41; // [rsp+C0h] [rbp-40h]
  int v42; // [rsp+C8h] [rbp-38h]
  int v43; // [rsp+CCh] [rbp-34h]
  char v44[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v45; // [rsp+E0h] [rbp-20h]
  int v46; // [rsp+E8h] [rbp-18h]
  int v47; // [rsp+ECh] [rbp-14h]
  char v48[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v49; // [rsp+100h] [rbp+0h]
  int v50; // [rsp+108h] [rbp+8h]
  int v51; // [rsp+10Ch] [rbp+Ch]
  char v52[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v53; // [rsp+120h] [rbp+20h]
  int v54; // [rsp+128h] [rbp+28h]
  int v55; // [rsp+12Ch] [rbp+2Ch]
  char v56[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v57; // [rsp+140h] [rbp+40h]
  int v58; // [rsp+148h] [rbp+48h]
  int v59; // [rsp+14Ch] [rbp+4Ch]
  char v60[16]; // [rsp+150h] [rbp+50h] BYREF
  char v61[16]; // [rsp+160h] [rbp+60h] BYREF
  DWORD *v62; // [rsp+170h] [rbp+70h]
  int v63; // [rsp+178h] [rbp+78h]
  int v64; // [rsp+17Ch] [rbp+7Ch]
  char v65[16]; // [rsp+180h] [rbp+80h] BYREF
  char v66[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v67; // [rsp+1A0h] [rbp+A0h]
  int v68; // [rsp+1A8h] [rbp+A8h]
  int v69; // [rsp+1ACh] [rbp+ACh]

  v2 = *(int **)(a1 + 48);
  v5 = v2[19];
  if ( v5 < 0 && v5 == v2[21] )
    v6 = v2 + 20;
  else
    v6 = 0LL;
  wil::ActivityBase<AppResolverLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  if ( v6 )
  {
    if ( (`TaskbarLogging::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `TaskbarLogging::Instance'::`2'::`local static guard' |= 1u;
      atexit(`TaskbarLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    v9 = wil::details::static_lazy<TaskbarLogging>::get();
    if ( **(_DWORD **)(v9 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v9 + 8), 0x200000000000uLL) )
    {
      v10 = v6[1];
      v11 = (const CHAR *)*((_QWORD *)v6 + 6);
      v43 = 0;
      v27 = v10;
      v41 = &v27;
      v42 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v11);
      v12 = (const CHAR *)*((_QWORD *)v6 + 15);
      v47 = 0;
      v45 = v6 + 14;
      v46 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v12);
      v13 = *v6;
      v14 = (const WCHAR *)*((_QWORD *)v6 + 2);
      v51 = 0;
      v28 = v13;
      v49 = &v28;
      v50 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, v14);
      v15 = v6[6];
      v16 = (const CHAR *)*((_QWORD *)v6 + 8);
      v55 = 0;
      v29 = v15;
      v53 = &v29;
      v54 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v16);
      v17 = v6[18];
      v18 = (const CHAR *)*((_QWORD *)v6 + 10);
      v59 = 0;
      v24 = v17;
      v57 = &v24;
      v58 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, *((LPCWSTR *)v6 + 11));
      v19 = v6[24];
      v20 = (const CHAR *)*((_QWORD *)v6 + 13);
      v64 = 0;
      v25 = v19;
      v62 = &v25;
      v63 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v20);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, *((LPCWSTR *)v6 + 14));
      v69 = 0;
      v67 = &v26;
      v26 = a2;
      v68 = 4;
      TlgWrite(v21, &unk_18062E804, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)v40);
    }
  }
  else
  {
    if ( (`TaskbarLogging::Instance'::`2'::`local static guard' & 1) == 0 )
    {
      `TaskbarLogging::Instance'::`2'::`local static guard' |= 1u;
      atexit(`TaskbarLogging::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
    }
    v7 = wil::details::static_lazy<TaskbarLogging>::get();
    v8 = *(const struct _TlgProvider_t **)(v7 + 8);
    if ( *(_DWORD *)v8 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 8), 0x200000000000uLL) )
    {
      v22 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 76LL);
      v33 = 0;
      v31 = &v26;
      v26 = v22;
      v32 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v36 = 0;
      v39 = 0;
      v25 = CurrentThreadId;
      v34 = &v25;
      v37 = &v24;
      v35 = 4;
      v24 = a2;
      v38 = 4;
      TlgWrite(v8, &unk_18062E7AC, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
