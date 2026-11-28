/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x180006750
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180007B08 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CtfmonAsCiceroServerHost@@@wil@@CAX_.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAA@XZ @ 0x1800066F4 (--1Completer@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAA@XZ.c)
 *     TraceLoggingRegisterEx @ 0x18000E6B0 (TraceLoggingRegisterEx.c)
 *     __security_check_cookie @ 0x18000EFB0 (__security_check_cookie.c)
 *     atexit @ 0x18000F214 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x18000FC60 (_guard_dispatch_icall_nop.c)
 *     _TlgCreateSz @ 0x180022180 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180022264 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180022288 (_TlgWrite.c)
 */

void __fastcall wil::details::FeatureLoggingHook(
        wil::details *this,
        unsigned __int16 *a2,
        const struct FEATURE_LOGGED_TRAITS *a3,
        const struct FEATURE_ERROR *a4,
        int *a5,
        BOOL *a6,
        const enum wil_VariantReportingKind *a7,
        char a8)
{
  int v8; // r15d
  void (__cdecl *v11)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v12; // r8
  _DWORD *v13; // rcx
  int *v14; // r14
  TLG_PENABLECALLBACK v15; // rdx
  PVOID v16; // r8
  __int64 v17; // rdx
  const GUID *v18; // r8
  const struct _TlgProvider_t *v19; // r9
  void (__cdecl *v20)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v21; // r8
  const struct _TlgProvider_t *v22; // rcx
  const struct _TlgProvider_t *v23; // rcx
  const GUID *v24; // r8
  const GUID *v25; // r9
  BOOL *v26; // r14
  void (__cdecl *v27)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v28; // r8
  __int64 v29; // rdx
  const GUID *v30; // r8
  const struct _TlgProvider_t *v31; // r9
  void (__cdecl *v32)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v33; // r8
  const CHAR *v34; // rdx
  const CHAR *v35; // rdx
  const CHAR *v36; // rdx
  const CHAR *v37; // rdx
  LPCGUID v38; // r8
  TraceLoggingHProvider v39; // r9
  _BYTE v40[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v41; // [rsp+32h] [rbp-CEh] BYREF
  BOOL fPending; // [rsp+34h] [rbp-CCh] BYREF
  int v43; // [rsp+38h] [rbp-C8h] BYREF
  BOOL v44; // [rsp+3Ch] [rbp-C4h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID v46; // [rsp+48h] [rbp-B8h] BYREF
  int v47; // [rsp+50h] [rbp-B0h]
  _RTL_RUN_ONCE *v48; // [rsp+58h] [rbp-A8h] BYREF
  int v49; // [rsp+60h] [rbp-A0h]
  _BYTE pData[32]; // [rsp+70h] [rbp-90h] BYREF
  int *v51; // [rsp+90h] [rbp-70h]
  __int64 v52; // [rsp+98h] [rbp-68h]
  BOOL *v53; // [rsp+A0h] [rbp-60h]
  __int64 v54; // [rsp+A8h] [rbp-58h]
  BOOL *p_fPending; // [rsp+B0h] [rbp-50h]
  __int64 v56; // [rsp+B8h] [rbp-48h]
  __int16 *v57; // [rsp+C0h] [rbp-40h]
  __int64 v58; // [rsp+C8h] [rbp-38h]
  const struct FEATURE_LOGGED_TRAITS *v59; // [rsp+D0h] [rbp-30h]
  __int64 v60; // [rsp+D8h] [rbp-28h]
  int *p_Context; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v62; // [rsp+E8h] [rbp-18h]
  char *v63; // [rsp+F0h] [rbp-10h]
  __int64 v64; // [rsp+F8h] [rbp-8h]
  _QWORD v65[2]; // [rsp+100h] [rbp+0h] BYREF
  char v66[16]; // [rsp+110h] [rbp+10h] BYREF
  char v67[16]; // [rsp+120h] [rbp+20h] BYREF
  char *v68; // [rsp+130h] [rbp+30h]
  __int64 v69; // [rsp+138h] [rbp+38h]
  char v70[16]; // [rsp+140h] [rbp+40h] BYREF
  char v71[16]; // [rsp+150h] [rbp+50h] BYREF
  char v72[16]; // [rsp+160h] [rbp+60h] BYREF
  char v73[16]; // [rsp+170h] [rbp+70h] BYREF
  char *v74; // [rsp+180h] [rbp+80h]
  __int64 v75; // [rsp+188h] [rbp+88h]
  char v76[16]; // [rsp+190h] [rbp+90h] BYREF
  char *v77; // [rsp+1A0h] [rbp+A0h]
  __int64 v78; // [rsp+1A8h] [rbp+A8h]
  int v79; // [rsp+200h] [rbp+100h] BYREF

  v79 = (int)this;
  v8 = (int)a4;
  InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v46 = &`wil::details::FeatureLogging::Instance'::`2'::wrapper;
    Context = &qword_18002FF40;
    qword_18002FF40 = (__int64)&wil::details::FeatureLogging::`vftable';
    hProvider = (TraceLoggingHProvider)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
    v47 = 0;
    wil::details::static_lazy<wil::details::FeatureLogging>::Completer::~Completer(&v46, v11, v12);
  }
  v13 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v13 && *v13 )
  {
    v14 = a5;
    if ( a5 )
    {
      InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &v44, &v46);
      if ( v44 )
      {
        v46 = &qword_18002FF40;
        qword_18002FF40 = (__int64)&wil::details::FeatureLogging::`vftable';
        hProvider = (TraceLoggingHProvider)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
        qword_18002FF48 = (__int64)hProvider;
        byte_18002FF50 = 1;
        TraceLoggingRegisterEx(hProvider, v15, v16);
        dword_18002FF54 = 1;
        (*(void (__fastcall **)(__int64 *))(qword_18002FF40 + 8))(&qword_18002FF40);
        InitOnceComplete(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &qword_18002FF40);
      }
      if ( **((_DWORD **)v46 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v46 + 1), 2uLL) )
      {
        v52 = 4LL;
        v51 = &v79;
        if ( a2 )
          v43 = *a2;
        else
          v43 = -1;
        v54 = 4LL;
        v53 = &v43;
        if ( a2 )
          fPending = a2[1];
        else
          fPending = -1;
        v56 = 4LL;
        p_fPending = &fPending;
        if ( a2 )
          v41 = *((unsigned __int8 *)a2 + 4);
        else
          v41 = -1;
        v58 = v17;
        v57 = &v41;
        v60 = 1LL;
        v59 = (const struct FEATURE_LOGGED_TRAITS *)v40;
        v40[0] = v8 != 0;
        LODWORD(Context) = *v14;
        p_Context = (int *)&Context;
        v63 = &a8;
        v62 = 4LL;
        v64 = 8LL;
        TlgWrite(v19, &unk_180026DEC, v18, (LPCGUID)v19, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( *((_BYTE *)a2 + 4) == 1 && v8 )
      {
        InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, (PBOOL)&Context, &v46);
        if ( (_DWORD)Context )
        {
          v48 = &`wil::details::FeatureLogging::Instance'::`2'::wrapper;
          v46 = &qword_18002FF40;
          qword_18002FF40 = (__int64)&wil::details::FeatureLogging::`vftable';
          hProvider = (TraceLoggingHProvider)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
          atexit(lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
          v49 = 0;
          wil::details::static_lazy<wil::details::FeatureLogging>::Completer::~Completer(&v48, v20, v21);
        }
        v22 = (const struct _TlgProvider_t *)*((_QWORD *)v46 + 1);
        if ( *(_DWORD *)v22 > 5u )
        {
          if ( TlgKeywordOn(v22, 0xAuLL) )
          {
            v52 = 4LL;
            v51 = &v79;
            v44 = *a2;
            v53 = &v44;
            fPending = a2[1];
            p_fPending = &fPending;
            v41 = *((unsigned __int8 *)a2 + 4);
            v57 = &v41;
            v59 = (const struct FEATURE_LOGGED_TRAITS *)v40;
            v43 = *v14;
            p_Context = &v43;
            v63 = &a8;
            v54 = 4LL;
            v56 = 4LL;
            v58 = 2LL;
            v40[0] = 1;
            v60 = 1LL;
            v62 = 4LL;
            v64 = 8LL;
            TlgWrite(v23, &unk_18002712B, v24, v25, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
    else
    {
      v26 = a6;
      if ( a6 )
      {
        InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, (PBOOL)&Context, &v46);
        if ( (_DWORD)Context )
        {
          v48 = &`wil::details::FeatureLogging::Instance'::`2'::wrapper;
          qword_18002FF40 = (__int64)&wil::details::FeatureLogging::`vftable';
          v46 = &qword_18002FF40;
          hProvider = (TraceLoggingHProvider)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
          atexit(lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
          v49 = 0;
          wil::details::static_lazy<wil::details::FeatureLogging>::Completer::~Completer(&v48, v27, v28);
        }
        if ( **((_DWORD **)v46 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v46 + 1), 4uLL) )
        {
          v52 = v29;
          v51 = &v79;
          if ( a2 )
            fPending = *a2;
          else
            fPending = -1;
          v54 = v29;
          v53 = &fPending;
          if ( a2 )
            v43 = a2[1];
          else
            v43 = -1;
          v56 = v29;
          p_fPending = &v43;
          if ( a2 )
            v41 = *((unsigned __int8 *)a2 + 4);
          else
            v41 = -1;
          v58 = 2LL;
          v57 = &v41;
          v60 = 1LL;
          v59 = (const struct FEATURE_LOGGED_TRAITS *)v40;
          v40[0] = v8 != 0;
          v44 = *v26;
          p_Context = &v44;
          v63 = (char *)&a7;
          v65[0] = &a8;
          v62 = v29;
          v64 = 1LL;
          v65[1] = 8LL;
          TlgWrite(v31, &unk_1800270A3, v30, (LPCGUID)v31, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else if ( a3 )
      {
        InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, (PBOOL)&Context, &v46);
        if ( (_DWORD)Context )
        {
          v48 = &`wil::details::FeatureLogging::Instance'::`2'::wrapper;
          qword_18002FF40 = (__int64)&wil::details::FeatureLogging::`vftable';
          v46 = &qword_18002FF40;
          hProvider = (TraceLoggingHProvider)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
          atexit(lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
          v49 = 0;
          wil::details::static_lazy<wil::details::FeatureLogging>::Completer::~Completer(&v48, v32, v33);
        }
        if ( **((_DWORD **)v46 + 1) > 2u && TlgKeywordOn(*((TraceLoggingHProvider *)v46 + 1), 1uLL) )
        {
          v52 = 4LL;
          v51 = &v79;
          if ( a2 )
            fPending = *a2;
          else
            fPending = -1;
          v54 = 4LL;
          v53 = &fPending;
          if ( a2 )
            v43 = a2[1];
          else
            v43 = -1;
          v56 = 4LL;
          p_fPending = &v43;
          if ( a2 )
            v41 = *((unsigned __int8 *)a2 + 4);
          else
            v41 = -1;
          v34 = (const CHAR *)*((_QWORD *)a3 + 1);
          v57 = &v41;
          v58 = 2LL;
          v59 = a3;
          v60 = 4LL;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&p_Context, v34);
          v35 = (const CHAR *)*((_QWORD *)a3 + 3);
          v63 = (char *)a3 + 4;
          v64 = 2LL;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v35);
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, *((LPCSTR *)a3 + 2));
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v67, *((LPCSTR *)a3 + 8));
          v36 = (const CHAR *)*((_QWORD *)a3 + 9);
          v68 = (char *)a3 + 56;
          v69 = 2LL;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v70, v36);
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v71, *((LPCSTR *)a3 + 12));
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v72, *((LPCSTR *)a3 + 6));
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v73, *((LPCSTR *)a3 + 5));
          v37 = (const CHAR *)*((_QWORD *)a3 + 11);
          v74 = (char *)a3 + 32;
          v75 = 4LL;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v76, v37);
          v78 = 4LL;
          v77 = (char *)a3 + 80;
          TlgWrite(v39, &unk_180026E5D, v38, (LPCGUID)v39, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
  }
}
