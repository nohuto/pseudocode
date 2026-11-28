/*
 * XREFs of ?Stop@LogonShowEmailActivity@SignInOptionsPageTelemetry@@QEAAX_N@Z @ 0x180210A90
 * Callers:
 *     ?SetValue@CLogonShowEmail@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18020DB10 (-SetValue@CLogonShowEmail@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x18005D6D8 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18005D70C (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?Instance@SignInOptionsPageLogging@@KAPEAV1@XZ @ 0x1802090B4 (-Instance@SignInOptionsPageLogging@@KAPEAV1@XZ.c)
 *     ?zInternalStop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18021DEC8 (-zInternalStop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802DC398 (-IgnoreCurrentThread@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 */

void __fastcall SignInOptionsPageTelemetry::LogonShowEmailActivity::Stop(
        SignInOptionsPageTelemetry::LogonShowEmailActivity *this,
        char a2)
{
  int *v2; // rdi
  int v4; // eax
  int *v5; // rdi
  struct SignInOptionsPageLogging *v6; // rax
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
  const struct _TlgProvider_t *v19; // rdi
  int v20; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v22; // [rsp+30h] [rbp-D0h] BYREF
  int v23; // [rsp+34h] [rbp-CCh] BYREF
  int v24; // [rsp+38h] [rbp-C8h] BYREF
  int v25; // [rsp+3Ch] [rbp-C4h] BYREF
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  char v27[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v28; // [rsp+70h] [rbp-90h]
  int v29; // [rsp+78h] [rbp-88h]
  int v30; // [rsp+7Ch] [rbp-84h]
  DWORD *v31; // [rsp+80h] [rbp-80h]
  int v32; // [rsp+88h] [rbp-78h]
  int v33; // [rsp+8Ch] [rbp-74h]
  char *v34; // [rsp+90h] [rbp-70h]
  int v35; // [rsp+98h] [rbp-68h]
  int v36; // [rsp+9Ch] [rbp-64h]
  char pData[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v38; // [rsp+C0h] [rbp-40h]
  int v39; // [rsp+C8h] [rbp-38h]
  int v40; // [rsp+CCh] [rbp-34h]
  char v41[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v42; // [rsp+E0h] [rbp-20h]
  int v43; // [rsp+E8h] [rbp-18h]
  int v44; // [rsp+ECh] [rbp-14h]
  char v45[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v46; // [rsp+100h] [rbp+0h]
  int v47; // [rsp+108h] [rbp+8h]
  int v48; // [rsp+10Ch] [rbp+Ch]
  char v49[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v50; // [rsp+120h] [rbp+20h]
  int v51; // [rsp+128h] [rbp+28h]
  int v52; // [rsp+12Ch] [rbp+2Ch]
  char v53[16]; // [rsp+130h] [rbp+30h] BYREF
  DWORD *v54; // [rsp+140h] [rbp+40h]
  int v55; // [rsp+148h] [rbp+48h]
  int v56; // [rsp+14Ch] [rbp+4Ch]
  char v57[16]; // [rsp+150h] [rbp+50h] BYREF
  char v58[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v59; // [rsp+170h] [rbp+70h]
  int v60; // [rsp+178h] [rbp+78h]
  int v61; // [rsp+17Ch] [rbp+7Ch]
  char v62[16]; // [rsp+180h] [rbp+80h] BYREF
  char v63[16]; // [rsp+190h] [rbp+90h] BYREF
  char *v64; // [rsp+1A0h] [rbp+A0h]
  int v65; // [rsp+1A8h] [rbp+A8h]
  int v66; // [rsp+1ACh] [rbp+ACh]
  char v67; // [rsp+1E8h] [rbp+E8h] BYREF

  v67 = a2;
  v2 = (int *)*((_QWORD *)this + 6);
  v4 = v2[19];
  if ( v4 < 0 && v4 == v2[21] )
    v5 = v2 + 20;
  else
    v5 = 0LL;
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  v6 = SignInOptionsPageLogging::Instance();
  if ( v5 )
  {
    if ( **((_DWORD **)v6 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x400000000000uLL) )
    {
      v7 = v5[1];
      v8 = (const CHAR *)*((_QWORD *)v5 + 6);
      v40 = 0;
      v24 = v7;
      v38 = &v24;
      v39 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v8);
      v9 = (const CHAR *)*((_QWORD *)v5 + 15);
      v44 = 0;
      v42 = v5 + 14;
      v43 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v9);
      v10 = *v5;
      v11 = (const WCHAR *)*((_QWORD *)v5 + 2);
      v48 = 0;
      v25 = v10;
      v46 = &v25;
      v47 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v11);
      v12 = v5[6];
      v13 = (const CHAR *)*((_QWORD *)v5 + 8);
      v52 = 0;
      v26 = v12;
      v50 = &v26;
      v51 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v13);
      v14 = v5[18];
      v15 = (const CHAR *)*((_QWORD *)v5 + 10);
      v56 = 0;
      v22 = v14;
      v54 = &v22;
      v55 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCWSTR *)v5 + 11));
      v16 = v5[24];
      v17 = (const CHAR *)*((_QWORD *)v5 + 13);
      v61 = 0;
      v23 = v16;
      v59 = &v23;
      v60 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, *((LPCWSTR *)v5 + 14));
      v66 = 0;
      v64 = &v67;
      v65 = 1;
      TlgWrite(v18, &unk_18037F7CA, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v19 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
    if ( *(_DWORD *)v19 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v6 + 1), 0x400000000000uLL) )
    {
      v20 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v30 = 0;
      v28 = &v23;
      v23 = v20;
      v29 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v33 = 0;
      v36 = 0;
      v22 = CurrentThreadId;
      v31 = &v22;
      v34 = &v67;
      v32 = 4;
      v35 = 1;
      TlgWrite(v19, &unk_18037F772, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v27);
    }
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}
