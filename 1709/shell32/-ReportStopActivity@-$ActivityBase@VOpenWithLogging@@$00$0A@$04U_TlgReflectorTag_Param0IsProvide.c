/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x1800A05E4
 * Callers:
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800A073C (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A0820 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil.c)
 * Callees:
 *     ?StopActivity@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@MEAAXXZ @ 0x18002AD80 (-StopActivity@OpenWithMenuQueryContextMenu@OpenWithTelemetry@@MEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18004A644 (_TlgCreateWsz.c)
 *     ?StopActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@MEAAXXZ @ 0x1800A08B0 (-StopActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@MEAAXXZ.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800AD500 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgCreateSz @ 0x1800AD800 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     ?StopActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@MEAAXXZ @ 0x1800AF280 (-StopActivity@DefaultAssociationsOnLoad@OpenWithTelemetry@@MEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     atexit @ 0x180104160 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        OpenWithTelemetry::OpenWithMenuQueryContextMenu *this,
        int a2)
{
  void (__fastcall *v4)(OpenWithTelemetry::OpenWithMenuQueryContextMenu *); // rax
  int *v5; // rsi
  int v6; // eax
  int *v7; // rsi
  int v8; // eax
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  int v11; // ecx
  const WCHAR *v12; // rdx
  DWORD v13; // ecx
  const CHAR *v14; // rdx
  int v15; // ecx
  const CHAR *v16; // rdx
  int v17; // ecx
  const CHAR *v18; // rdx
  TraceLoggingHProvider v19; // r10
  const struct _TlgProvider_t *v20; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v22; // rdx
  DWORD v23; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+3Ch] [rbp-C4h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v28; // [rsp+48h] [rbp-B8h] BYREF
  BOOL fPending; // [rsp+4Ch] [rbp-B4h] BYREF
  char pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v31; // [rsp+70h] [rbp-90h]
  int v32; // [rsp+78h] [rbp-88h]
  int v33; // [rsp+7Ch] [rbp-84h]
  char v34[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v35; // [rsp+90h] [rbp-70h]
  int v36; // [rsp+98h] [rbp-68h]
  int v37; // [rsp+9Ch] [rbp-64h]
  char v38[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v39; // [rsp+B0h] [rbp-50h]
  int v40; // [rsp+B8h] [rbp-48h]
  int v41; // [rsp+BCh] [rbp-44h]
  char v42[16]; // [rsp+C0h] [rbp-40h] BYREF
  DWORD *v43; // [rsp+D0h] [rbp-30h]
  int v44; // [rsp+D8h] [rbp-28h]
  int v45; // [rsp+DCh] [rbp-24h]
  char v46[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v47; // [rsp+F0h] [rbp-10h]
  int v48; // [rsp+F8h] [rbp-8h]
  int v49; // [rsp+FCh] [rbp-4h]
  char v50[16]; // [rsp+100h] [rbp+0h] BYREF
  char v51[16]; // [rsp+110h] [rbp+10h] BYREF
  BOOL *v52; // [rsp+120h] [rbp+20h]
  int v53; // [rsp+128h] [rbp+28h]
  int v54; // [rsp+12Ch] [rbp+2Ch]
  char v55[16]; // [rsp+130h] [rbp+30h] BYREF
  char v56[16]; // [rsp+140h] [rbp+40h] BYREF
  char v57[32]; // [rsp+150h] [rbp+50h] BYREF
  int *v58; // [rsp+170h] [rbp+70h]
  int v59; // [rsp+178h] [rbp+78h]
  int v60; // [rsp+17Ch] [rbp+7Ch]
  DWORD *v61; // [rsp+180h] [rbp+80h]
  int v62; // [rsp+188h] [rbp+88h]
  int v63; // [rsp+18Ch] [rbp+8Ch]
  char v64[16]; // [rsp+190h] [rbp+90h] BYREF
  char v65[16]; // [rsp+1A0h] [rbp+A0h] BYREF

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
      InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
      if ( fPending )
      {
        Context = qword_1805F1490;
        qword_1805F1490[0] = &Shell32Logging::`vftable';
        qword_1805F14A8 = (struct _TlgProvider_t *)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
        wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805F1490, qword_1805F14A8);
        InitOnceComplete(&`OpenWithLogging::Instance'::`2'::wrapper, 0, qword_1805F1490);
      }
      if ( **((_DWORD **)Context + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x200000000000uLL) )
      {
        v8 = v7[1];
        v9 = (const CHAR *)*((_QWORD *)v7 + 6);
        v33 = 0;
        v25 = v8;
        v31 = &v25;
        v32 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v34, v9);
        v10 = (const CHAR *)*((_QWORD *)v7 + 15);
        v37 = 0;
        v35 = v7 + 14;
        v36 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v10);
        v11 = *v7;
        v12 = (const WCHAR *)*((_QWORD *)v7 + 2);
        v41 = 0;
        v26 = v11;
        v39 = &v26;
        v40 = 4;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v42, v12);
        v13 = v7[6];
        v14 = (const CHAR *)*((_QWORD *)v7 + 8);
        v45 = 0;
        v23 = v13;
        v43 = &v23;
        v44 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v14);
        v15 = v7[18];
        v16 = (const CHAR *)*((_QWORD *)v7 + 10);
        v49 = 0;
        v24 = v15;
        v47 = &v24;
        v48 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v16);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCWSTR *)v7 + 11));
        v17 = v7[24];
        v18 = (const CHAR *)*((_QWORD *)v7 + 13);
        v54 = 0;
        v28 = v17;
        v52 = &v28;
        v53 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v18);
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v7 + 14));
        TlgWrite(
          v19,
          &unk_1805609BB,
          (LPCGUID)(*((_QWORD *)this + 6) + 8LL),
          0LL,
          0x10u,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &v28, &Context);
      if ( v28 )
      {
        Context = qword_1805F1490;
        qword_1805F1490[0] = &Shell32Logging::`vftable';
        qword_1805F14A8 = (struct _TlgProvider_t *)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
        wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805F1490, qword_1805F14A8);
        InitOnceComplete(&`OpenWithLogging::Instance'::`2'::wrapper, 0, qword_1805F1490);
      }
      v20 = (const struct _TlgProvider_t *)*((_QWORD *)Context + 1);
      if ( *(_DWORD *)v20 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)Context + 1), 0x200000000000uLL) )
      {
        v60 = 0;
        v24 = a2;
        v59 = 4;
        v58 = &v24;
        CurrentThreadId = GetCurrentThreadId();
        v22 = *((_QWORD *)this + 6);
        v63 = 0;
        v23 = CurrentThreadId;
        v61 = &v23;
        v62 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, *(LPCSTR *)(v22 + 48));
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v65, *(LPCWSTR *)(*((_QWORD *)this + 6) + 56LL));
        TlgWrite(v20, &unk_1805619EE, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v57);
      }
    }
  }
  v4 = *(void (__fastcall **)(OpenWithTelemetry::OpenWithMenuQueryContextMenu *))(*(_QWORD *)this + 8LL);
  if ( v4 == OpenWithTelemetry::QueryCurrentDefaultActivity::StopActivity )
  {
    OpenWithTelemetry::QueryCurrentDefaultActivity::StopActivity(this);
  }
  else if ( v4 == OpenWithTelemetry::DefaultAssociationsOnLoad::StopActivity )
  {
    OpenWithTelemetry::DefaultAssociationsOnLoad::StopActivity(this);
  }
  else if ( v4 == OpenWithTelemetry::OpenWithMenuQueryContextMenu::StopActivity )
  {
    OpenWithTelemetry::OpenWithMenuQueryContextMenu::StopActivity(this);
  }
  else
  {
    v4(this);
  }
}
