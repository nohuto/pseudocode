/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x18006C3C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006DE00 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Provider@FeatureLogging@details@wil@@SAQEBU_TlgProvider_t@@XZ @ 0x18006E530 (-Provider@FeatureLogging@details@wil@@SAQEBU_TlgProvider_t@@XZ.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x1800715EC (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
 *     _TlgCreateSz @ 0x180072B1C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180072BF4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180072C18 (_TlgWrite.c)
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
  int v9; // r15d
  wil::TraceLoggingProvider *v11; // rax
  int *v12; // r14
  const struct _TlgProvider_t *v13; // rax
  __int64 v14; // rdx
  const struct _TlgProvider_t *v15; // r10
  const struct _TlgProvider_t *v16; // rcx
  const struct _TlgProvider_t *v17; // rcx
  const enum wil_ReportingKind *v18; // r14
  const struct _TlgProvider_t *v19; // rax
  __int64 v20; // rdx
  const struct _TlgProvider_t *v21; // r10
  const struct _TlgProvider_t *v22; // rax
  const CHAR *v23; // rdx
  const CHAR *v24; // rdx
  const CHAR *v25; // rdx
  const CHAR *v26; // rdx
  TraceLoggingHProvider v27; // r10
  _BYTE v28[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v29; // [rsp+3Ah] [rbp-CEh] BYREF
  int v30; // [rsp+3Ch] [rbp-CCh] BYREF
  int v31; // [rsp+40h] [rbp-C8h] BYREF
  int v32; // [rsp+44h] [rbp-C4h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-C0h] BYREF
  int *v34; // [rsp+68h] [rbp-A0h]
  __int64 v35; // [rsp+70h] [rbp-98h]
  int *v36; // [rsp+78h] [rbp-90h]
  __int64 v37; // [rsp+80h] [rbp-88h]
  int *v38; // [rsp+88h] [rbp-80h]
  __int64 v39; // [rsp+90h] [rbp-78h]
  __int16 *v40; // [rsp+98h] [rbp-70h]
  __int64 v41; // [rsp+A0h] [rbp-68h]
  const struct FEATURE_LOGGED_TRAITS *v42; // [rsp+A8h] [rbp-60h]
  __int64 v43; // [rsp+B0h] [rbp-58h]
  int *v44; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v45; // [rsp+C0h] [rbp-48h]
  char *v46; // [rsp+C8h] [rbp-40h]
  __int64 v47; // [rsp+D0h] [rbp-38h]
  _QWORD v48[2]; // [rsp+D8h] [rbp-30h] BYREF
  char v49[16]; // [rsp+E8h] [rbp-20h] BYREF
  char v50[16]; // [rsp+F8h] [rbp-10h] BYREF
  char *v51; // [rsp+108h] [rbp+0h]
  __int64 v52; // [rsp+110h] [rbp+8h]
  char v53[16]; // [rsp+118h] [rbp+10h] BYREF
  char v54[16]; // [rsp+128h] [rbp+20h] BYREF
  char v55[16]; // [rsp+138h] [rbp+30h] BYREF
  char v56[16]; // [rsp+148h] [rbp+40h] BYREF
  char *v57; // [rsp+158h] [rbp+50h]
  __int64 v58; // [rsp+160h] [rbp+58h]
  char v59[16]; // [rsp+168h] [rbp+60h] BYREF
  char *v60; // [rsp+178h] [rbp+70h]
  __int64 v61; // [rsp+180h] [rbp+78h]
  int v62; // [rsp+1C8h] [rbp+C0h] BYREF

  v62 = (int)this;
  v9 = (int)a4;
  v11 = (wil::TraceLoggingProvider *)wil::details::static_lazy<wil::details::FeatureLogging>::get(
                                       this,
                                       lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v11) )
  {
    v12 = a5;
    if ( a5 )
    {
      v13 = wil::details::FeatureLogging::Provider();
      if ( *(_DWORD *)v13 > 5u && TlgKeywordOn(v13, 2uLL) )
      {
        v35 = 4LL;
        v34 = &v62;
        if ( a2 )
          v30 = *a2;
        else
          v30 = -1;
        v37 = 4LL;
        v36 = &v30;
        if ( a2 )
          v31 = a2[1];
        else
          v31 = -1;
        v39 = 4LL;
        v38 = &v31;
        if ( a2 )
          v29 = *((unsigned __int8 *)a2 + 4);
        else
          v29 = -1;
        v41 = v14;
        v40 = &v29;
        v43 = 1LL;
        v42 = (const struct FEATURE_LOGGED_TRAITS *)v28;
        v28[0] = v9 != 0;
        v32 = *v12;
        v44 = &v32;
        v46 = &a8;
        v45 = 4LL;
        v47 = 8LL;
        TlgWrite(v15, &unk_1802F6BDD, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( *((_BYTE *)a2 + 4) == 1 )
      {
        if ( v9 )
        {
          v16 = wil::details::FeatureLogging::Provider();
          if ( *(_DWORD *)v16 > 5u )
          {
            if ( TlgKeywordOn(v16, 0xAuLL) )
            {
              v35 = 4LL;
              v34 = &v62;
              v32 = *a2;
              v36 = &v32;
              v31 = a2[1];
              v38 = &v31;
              v29 = *((unsigned __int8 *)a2 + 4);
              v40 = &v29;
              v42 = (const struct FEATURE_LOGGED_TRAITS *)v28;
              v30 = *v12;
              v44 = &v30;
              v46 = &a8;
              v37 = 4LL;
              v39 = 4LL;
              v41 = 2LL;
              v28[0] = 1;
              v43 = 1LL;
              v45 = 4LL;
              v47 = 8LL;
              TlgWrite(v17, &unk_1802F6B65, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
        }
      }
    }
    else
    {
      v18 = a6;
      if ( a6 )
      {
        v19 = wil::details::FeatureLogging::Provider();
        if ( *(_DWORD *)v19 > 5u && TlgKeywordOn(v19, 4uLL) )
        {
          v35 = v20;
          v34 = &v62;
          if ( a2 )
            v31 = *a2;
          else
            v31 = -1;
          v37 = v20;
          v36 = &v31;
          if ( a2 )
            v30 = a2[1];
          else
            v30 = -1;
          v39 = v20;
          v38 = &v30;
          if ( a2 )
            v29 = *((unsigned __int8 *)a2 + 4);
          else
            v29 = -1;
          v41 = 2LL;
          v40 = &v29;
          v43 = 1LL;
          v42 = (const struct FEATURE_LOGGED_TRAITS *)v28;
          v28[0] = v9 != 0;
          v32 = *(_DWORD *)v18;
          v44 = &v32;
          v46 = (char *)&a7;
          v48[0] = &a8;
          v45 = v20;
          v47 = 1LL;
          v48[1] = 8LL;
          TlgWrite(v21, &unk_1802F6ADD, 0LL, 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else if ( a3 )
      {
        v22 = wil::details::FeatureLogging::Provider();
        if ( *(_DWORD *)v22 > 2u )
        {
          if ( TlgKeywordOn(v22, 1uLL) )
          {
            v35 = 4LL;
            v34 = &v62;
            if ( a2 )
              v31 = *a2;
            else
              v31 = -1;
            v37 = 4LL;
            v36 = &v31;
            if ( a2 )
              v30 = a2[1];
            else
              v30 = -1;
            v39 = 4LL;
            v38 = &v30;
            if ( a2 )
              v29 = *((unsigned __int8 *)a2 + 4);
            else
              v29 = -1;
            v23 = (const CHAR *)*((_QWORD *)a3 + 1);
            v40 = &v29;
            v41 = 2LL;
            v42 = a3;
            v43 = 4LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v44, v23);
            v24 = (const CHAR *)*((_QWORD *)a3 + 3);
            v46 = (char *)a3 + 4;
            v47 = 2LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v24);
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, *((LPCSTR *)a3 + 2));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, *((LPCSTR *)a3 + 8));
            v25 = (const CHAR *)*((_QWORD *)a3 + 9);
            v51 = (char *)a3 + 56;
            v52 = 2LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v25);
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, *((LPCSTR *)a3 + 12));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCSTR *)a3 + 6));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCSTR *)a3 + 5));
            v26 = (const CHAR *)*((_QWORD *)a3 + 11);
            v57 = (char *)a3 + 32;
            v58 = 4LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v26);
            v61 = 4LL;
            v60 = (char *)a3 + 80;
            TlgWrite(v27, &unk_1802F69BD, 0LL, 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
  }
}
