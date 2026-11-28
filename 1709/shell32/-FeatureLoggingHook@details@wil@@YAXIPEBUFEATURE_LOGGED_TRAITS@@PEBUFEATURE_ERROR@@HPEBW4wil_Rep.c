/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x18007AD00
 * Callers:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x1800482E8 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 *     ?PathGetVolumeRoot@@YAJPEBGPEAG_K@Z @ 0x180048584 (-PathGetVolumeRoot@@YAJPEBGPEAG_K@Z.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18009C8A0 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAA@XZ @ 0x18007ADF4 (--1Completer@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAA@XZ.c)
 *     _TlgKeywordOn @ 0x1800A1DF0 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1800AD800 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x1800AEA7C (_TlgWrite.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     atexit @ 0x180104160 (atexit.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x180196450 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
 */

void __fastcall wil::details::FeatureLoggingHook(
        wil::details *this,
        unsigned __int16 *a2,
        const struct FEATURE_LOGGED_TRAITS *a3,
        const struct FEATURE_ERROR *a4,
        int *a5,
        const enum wil_ReportingKind *a6,
        const enum wil_VariantReportingKind *a7,
        char a8)
{
  int v8; // r15d
  _DWORD *v11; // rcx
  int *v12; // r14
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  const struct _TlgProvider_t *v16; // r10
  const struct _TlgProvider_t *v17; // rcx
  const struct _TlgProvider_t *v18; // rcx
  const enum wil_ReportingKind *v19; // r14
  __int64 v20; // rax
  __int64 v21; // rdx
  const struct _TlgProvider_t *v22; // r10
  __int64 v23; // rax
  const CHAR *v24; // rdx
  const CHAR *v25; // rdx
  const CHAR *v26; // rdx
  const CHAR *v27; // rdx
  TraceLoggingHProvider v28; // r10
  _BYTE v29[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v30; // [rsp+32h] [rbp-CEh] BYREF
  int v31; // [rsp+34h] [rbp-CCh] BYREF
  _RTL_RUN_ONCE *v32; // [rsp+38h] [rbp-C8h] BYREF
  int v33; // [rsp+40h] [rbp-C0h]
  LPVOID Context; // [rsp+48h] [rbp-B8h] BYREF
  BOOL fPending[4]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-A0h] BYREF
  int *v37; // [rsp+80h] [rbp-80h]
  __int64 v38; // [rsp+88h] [rbp-78h]
  int *v39; // [rsp+90h] [rbp-70h]
  __int64 v40; // [rsp+98h] [rbp-68h]
  BOOL *v41; // [rsp+A0h] [rbp-60h]
  __int64 v42; // [rsp+A8h] [rbp-58h]
  __int16 *v43; // [rsp+B0h] [rbp-50h]
  __int64 v44; // [rsp+B8h] [rbp-48h]
  const struct FEATURE_LOGGED_TRAITS *v45; // [rsp+C0h] [rbp-40h]
  __int64 v46; // [rsp+C8h] [rbp-38h]
  LPVOID *p_Context; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v48; // [rsp+D8h] [rbp-28h]
  char *v49; // [rsp+E0h] [rbp-20h]
  __int64 v50; // [rsp+E8h] [rbp-18h]
  _QWORD v51[2]; // [rsp+F0h] [rbp-10h] BYREF
  char v52[16]; // [rsp+100h] [rbp+0h] BYREF
  char v53[16]; // [rsp+110h] [rbp+10h] BYREF
  char *v54; // [rsp+120h] [rbp+20h]
  __int64 v55; // [rsp+128h] [rbp+28h]
  char v56[16]; // [rsp+130h] [rbp+30h] BYREF
  char v57[16]; // [rsp+140h] [rbp+40h] BYREF
  char v58[16]; // [rsp+150h] [rbp+50h] BYREF
  char v59[16]; // [rsp+160h] [rbp+60h] BYREF
  char *v60; // [rsp+170h] [rbp+70h]
  __int64 v61; // [rsp+178h] [rbp+78h]
  char v62[16]; // [rsp+180h] [rbp+80h] BYREF
  char *v63; // [rsp+190h] [rbp+90h]
  __int64 v64; // [rsp+198h] [rbp+98h]
  int v65; // [rsp+1F0h] [rbp+F0h] BYREF

  v65 = (int)this;
  v8 = (int)a4;
  InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, fPending, &Context);
  if ( fPending[0] )
  {
    v32 = &`wil::details::FeatureLogging::Instance'::`2'::wrapper;
    Context = &qword_1805F1458;
    qword_1805F1458 = (__int64)&Shell32Logging::`vftable';
    qword_1805F1470 = (__int64)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
    v33 = 0;
    wil::details::static_lazy<wil::details::FeatureLogging>::Completer::~Completer(&v32);
  }
  v11 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v11 && *v11 )
  {
    v12 = a5;
    if ( a5 )
    {
      v13 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
              v11,
              lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
      if ( **(_DWORD **)(v13 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v13 + 8), 2uLL) )
      {
        v38 = 4LL;
        v37 = &v65;
        if ( a2 )
          v31 = *a2;
        else
          v31 = -1;
        v40 = 4LL;
        v39 = &v31;
        if ( a2 )
          fPending[0] = a2[1];
        else
          fPending[0] = -1;
        v42 = 4LL;
        v41 = fPending;
        if ( a2 )
          v30 = *((unsigned __int8 *)a2 + 4);
        else
          v30 = -1;
        v44 = v15;
        v43 = &v30;
        v46 = 1LL;
        v45 = (const struct FEATURE_LOGGED_TRAITS *)v29;
        v29[0] = v8 != 0;
        LODWORD(Context) = *v12;
        p_Context = &Context;
        v49 = &a8;
        v48 = 4LL;
        v50 = 8LL;
        TlgWrite(v16, &unk_180560CB3, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( *((_BYTE *)a2 + 4) == 1 )
      {
        if ( v8 )
        {
          v17 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                                                    v14,
                                                    lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                                                + 8);
          if ( *(_DWORD *)v17 > 5u )
          {
            if ( TlgKeywordOn(v17, 0xAuLL) )
            {
              v38 = 4LL;
              v37 = &v65;
              LODWORD(Context) = *a2;
              v39 = (int *)&Context;
              fPending[0] = a2[1];
              v41 = fPending;
              v30 = *((unsigned __int8 *)a2 + 4);
              v43 = &v30;
              v45 = (const struct FEATURE_LOGGED_TRAITS *)v29;
              v31 = *v12;
              p_Context = (LPVOID *)&v31;
              v49 = &a8;
              v40 = 4LL;
              v42 = 4LL;
              v44 = 2LL;
              v29[0] = 1;
              v46 = 1LL;
              v48 = 4LL;
              v50 = 8LL;
              TlgWrite(v18, &unk_180560D24, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
        }
      }
    }
    else
    {
      v19 = a6;
      if ( a6 )
      {
        v20 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
                v11,
                lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
        if ( **(_DWORD **)(v20 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v20 + 8), 4uLL) )
        {
          v38 = v21;
          v37 = &v65;
          if ( a2 )
            fPending[0] = *a2;
          else
            fPending[0] = -1;
          v40 = v21;
          v39 = fPending;
          if ( a2 )
            v31 = a2[1];
          else
            v31 = -1;
          v42 = v21;
          v41 = &v31;
          if ( a2 )
            v30 = *((unsigned __int8 *)a2 + 4);
          else
            v30 = -1;
          v44 = 2LL;
          v43 = &v30;
          v46 = 1LL;
          v45 = (const struct FEATURE_LOGGED_TRAITS *)v29;
          v29[0] = v8 != 0;
          LODWORD(Context) = *(_DWORD *)v19;
          p_Context = &Context;
          v49 = (char *)&a7;
          v51[0] = &a8;
          v48 = v21;
          v50 = 1LL;
          v51[1] = 8LL;
          TlgWrite(v22, &unk_180560B0B, 0LL, 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else if ( a3 )
      {
        v23 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
                v11,
                lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
        if ( **(_DWORD **)(v23 + 8) > 2u )
        {
          if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v23 + 8), 1uLL) )
          {
            v38 = 4LL;
            v37 = &v65;
            if ( a2 )
              fPending[0] = *a2;
            else
              fPending[0] = -1;
            v40 = 4LL;
            v39 = fPending;
            if ( a2 )
              v31 = a2[1];
            else
              v31 = -1;
            v42 = 4LL;
            v41 = &v31;
            if ( a2 )
              v30 = *((unsigned __int8 *)a2 + 4);
            else
              v30 = -1;
            v24 = (const CHAR *)*((_QWORD *)a3 + 1);
            v43 = &v30;
            v44 = 2LL;
            v45 = a3;
            v46 = 4LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&p_Context, v24);
            v25 = (const CHAR *)*((_QWORD *)a3 + 3);
            v49 = (char *)a3 + 4;
            v50 = 2LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v25);
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCSTR *)a3 + 2));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, *((LPCSTR *)a3 + 8));
            v26 = (const CHAR *)*((_QWORD *)a3 + 9);
            v54 = (char *)a3 + 56;
            v55 = 2LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v26);
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCSTR *)a3 + 12));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCSTR *)a3 + 6));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, *((LPCSTR *)a3 + 5));
            v27 = (const CHAR *)*((_QWORD *)a3 + 11);
            v60 = (char *)a3 + 32;
            v61 = 4LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v27);
            v64 = 4LL;
            v63 = (char *)a3 + 80;
            TlgWrite(v28, &unk_180560B93, 0LL, 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
  }
}
