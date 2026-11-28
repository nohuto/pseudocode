/*
 * XREFs of ?StopActivity@StartMenuReposition@StartMenuExperienceTelemetry@@MEAAXXZ @ 0x18017B1F0
 * Callers:
 *     ?Destroy@?$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18017AF04 (-Destroy@-$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Para.c)
 *     ?Stop@?$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18017AF9C (-Stop@-$ActivityBase@VStartMenuExperienceLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 * Callees:
 *     ?IgnoreCurrentThread@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002F6FC (-IgnoreCurrentThread@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     ?zInternalStop@?$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800BE384 (-zInternalStop@-$ActivityBase@VApplicationHostLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Pa.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?Instance@StartMenuExperienceLogging@@KAPEAV1@XZ @ 0x18017B2F0 (-Instance@StartMenuExperienceLogging@@KAPEAV1@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall StartMenuExperienceTelemetry::StartMenuReposition::StopActivity(
        StartMenuExperienceTelemetry::StartMenuReposition *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  struct StartMenuExperienceLogging *v5; // rax
  const struct _TlgProvider_t *v6; // rdi
  int v7; // eax
  const CHAR *v8; // rdx
  const CHAR *v9; // rdx
  int v10; // ecx
  const WCHAR *v11; // rdx
  int v12; // ecx
  const CHAR *v13; // rdx
  DWORD v14; // ecx
  const CHAR *v15; // rdx
  int v16; // ecx
  const CHAR *v17; // rdx
  TraceLoggingHProvider v18; // r10
  int v19; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v21; // [rsp+38h] [rbp-D0h] BYREF
  int v22; // [rsp+3Ch] [rbp-CCh] BYREF
  int v23; // [rsp+40h] [rbp-C8h] BYREF
  int v24; // [rsp+44h] [rbp-C4h] BYREF
  int v25; // [rsp+48h] [rbp-C0h] BYREF
  char v26[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v27; // [rsp+78h] [rbp-90h]
  int v28; // [rsp+80h] [rbp-88h]
  int v29; // [rsp+84h] [rbp-84h]
  DWORD *v30; // [rsp+88h] [rbp-80h]
  int v31; // [rsp+90h] [rbp-78h]
  int v32; // [rsp+94h] [rbp-74h]
  char pData[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v34; // [rsp+B8h] [rbp-50h]
  int v35; // [rsp+C0h] [rbp-48h]
  int v36; // [rsp+C4h] [rbp-44h]
  char v37[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v38; // [rsp+D8h] [rbp-30h]
  int v39; // [rsp+E0h] [rbp-28h]
  int v40; // [rsp+E4h] [rbp-24h]
  char v41[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v42; // [rsp+F8h] [rbp-10h]
  int v43; // [rsp+100h] [rbp-8h]
  int v44; // [rsp+104h] [rbp-4h]
  char v45[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v46; // [rsp+118h] [rbp+10h]
  int v47; // [rsp+120h] [rbp+18h]
  int v48; // [rsp+124h] [rbp+1Ch]
  char v49[16]; // [rsp+128h] [rbp+20h] BYREF
  DWORD *v50; // [rsp+138h] [rbp+30h]
  int v51; // [rsp+140h] [rbp+38h]
  int v52; // [rsp+144h] [rbp+3Ch]
  char v53[16]; // [rsp+148h] [rbp+40h] BYREF
  char v54[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v55; // [rsp+168h] [rbp+60h]
  int v56; // [rsp+170h] [rbp+68h]
  int v57; // [rsp+174h] [rbp+6Ch]
  char v58[16]; // [rsp+178h] [rbp+70h] BYREF
  char v59[16]; // [rsp+188h] [rbp+80h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<ApplicationHostLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v5 = StartMenuExperienceLogging::Instance();
  if ( v4 )
  {
    if ( **((_DWORD **)v5 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v5 + 1), 0x200000000000uLL) )
    {
      v7 = v4[1];
      v8 = (const CHAR *)*((_QWORD *)v4 + 6);
      v36 = 0;
      v23 = v7;
      v34 = &v23;
      v35 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v37, v8);
      v9 = (const CHAR *)*((_QWORD *)v4 + 15);
      v40 = 0;
      v38 = v4 + 14;
      v39 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v9);
      v10 = *v4;
      v11 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v44 = 0;
      v24 = v10;
      v42 = &v24;
      v43 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v11);
      v12 = v4[6];
      v13 = (const CHAR *)*((_QWORD *)v4 + 8);
      v48 = 0;
      v25 = v12;
      v46 = &v25;
      v47 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v13);
      v14 = v4[18];
      v15 = (const CHAR *)*((_QWORD *)v4 + 10);
      v52 = 0;
      v21 = v14;
      v50 = &v21;
      v51 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, *((LPCWSTR *)v4 + 11));
      v16 = v4[24];
      v17 = (const CHAR *)*((_QWORD *)v4 + 13);
      v57 = 0;
      v22 = v16;
      v55 = &v22;
      v56 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, *((LPCWSTR *)v4 + 14));
      TlgWrite(v18, &unk_180687627, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x10u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v6 = (const struct _TlgProvider_t *)*((_QWORD *)v5 + 1);
    if ( *(_DWORD *)v6 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v5 + 1), 0x200000000000uLL) )
    {
      v19 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v29 = 0;
      v27 = &v22;
      v22 = v19;
      v28 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v32 = 0;
      v21 = CurrentThreadId;
      v31 = 4;
      v30 = &v21;
      TlgWrite(v6, &unk_180687732, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v26);
    }
  }
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
