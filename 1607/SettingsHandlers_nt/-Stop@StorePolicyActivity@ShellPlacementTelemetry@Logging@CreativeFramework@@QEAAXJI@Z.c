/*
 * XREFs of ?Stop@StorePolicyActivity@ShellPlacementTelemetry@Logging@CreativeFramework@@QEAAXJI@Z @ 0x1802E1804
 * Callers:
 *     ?GetStorePolicy@Policy@CreativeFramework@@YA?AW4StorePolicy@12@XZ @ 0x1802E0ABC (-GetStorePolicy@Policy@CreativeFramework@@YA-AW4StorePolicy@12@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x18005D6D8 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18005D70C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ?zInternalStop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18021DEC8 (-zInternalStop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTa.c)
 *     ?IgnoreCurrentThread@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1802DC398 (-IgnoreCurrentThread@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     ?Instance@ShellPlacementLogging@Logging@CreativeFramework@@KAPEAV123@XZ @ 0x1802E0D64 (-Instance@ShellPlacementLogging@Logging@CreativeFramework@@KAPEAV123@XZ.c)
 */

void __fastcall CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity::Stop(
        CreativeFramework::Logging::ShellPlacementTelemetry::StorePolicyActivity *this,
        int a2)
{
  int *v2; // rdi
  int v4; // eax
  int *v5; // rdi
  struct CreativeFramework::Logging::ShellPlacementLogging *v6; // rax
  const CHAR *v7; // rdx
  const CHAR *v8; // rdx
  const WCHAR *v9; // rdx
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  DWORD v13; // ecx
  const CHAR *v14; // rdx
  TraceLoggingHProvider v15; // r10
  const struct _TlgProvider_t *v16; // rdi
  int v17; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v19; // [rsp+38h] [rbp-D0h] BYREF
  int v20; // [rsp+3Ch] [rbp-CCh] BYREF
  int v21; // [rsp+40h] [rbp-C8h] BYREF
  int v22; // [rsp+48h] [rbp-C0h] BYREF
  int v23; // [rsp+4Ch] [rbp-BCh] BYREF
  int v24; // [rsp+50h] [rbp-B8h] BYREF
  int v25; // [rsp+54h] [rbp-B4h] BYREF
  int v26; // [rsp+58h] [rbp-B0h] BYREF
  char v27[32]; // [rsp+68h] [rbp-A0h] BYREF
  int *v28; // [rsp+88h] [rbp-80h]
  __int64 v29; // [rsp+90h] [rbp-78h]
  DWORD *v30; // [rsp+98h] [rbp-70h]
  __int64 v31; // [rsp+A0h] [rbp-68h]
  int *v32; // [rsp+A8h] [rbp-60h]
  __int64 v33; // [rsp+B0h] [rbp-58h]
  int *v34; // [rsp+B8h] [rbp-50h]
  __int64 v35; // [rsp+C0h] [rbp-48h]
  char pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  int *v37; // [rsp+E8h] [rbp-20h]
  __int64 v38; // [rsp+F0h] [rbp-18h]
  char v39[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v40; // [rsp+108h] [rbp+0h]
  __int64 v41; // [rsp+110h] [rbp+8h]
  char v42[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v43; // [rsp+128h] [rbp+20h]
  __int64 v44; // [rsp+130h] [rbp+28h]
  char v45[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v46; // [rsp+148h] [rbp+40h]
  __int64 v47; // [rsp+150h] [rbp+48h]
  char v48[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v49; // [rsp+168h] [rbp+60h]
  __int64 v50; // [rsp+170h] [rbp+68h]
  char v51[16]; // [rsp+178h] [rbp+70h] BYREF
  char v52[16]; // [rsp+188h] [rbp+80h] BYREF
  int *v53; // [rsp+198h] [rbp+90h]
  __int64 v54; // [rsp+1A0h] [rbp+98h]
  char v55[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  char v56[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  DWORD *v57; // [rsp+1C8h] [rbp+C0h]
  __int64 v58; // [rsp+1D0h] [rbp+C8h]
  int *v59; // [rsp+1D8h] [rbp+D0h]
  __int64 v60; // [rsp+1E0h] [rbp+D8h]
  char v61[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  int *v62; // [rsp+1F8h] [rbp+F0h]
  __int64 v63; // [rsp+200h] [rbp+F8h]
  int *v64; // [rsp+208h] [rbp+100h]
  __int64 v65; // [rsp+210h] [rbp+108h]
  int v66; // [rsp+250h] [rbp+148h] BYREF

  v66 = a2;
  v2 = (int *)*((_QWORD *)this + 6);
  v21 = dword_180458A7C;
  v4 = v2[19];
  if ( v4 < 0 && v4 == v2[21] )
    v5 = v2 + 20;
  else
    v5 = 0LL;
  wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v6 = CreativeFramework::Logging::ShellPlacementLogging::Instance();
  if ( v5 )
  {
    if ( **((_DWORD **)v6 + 1) > 5u )
    {
      v7 = (const CHAR *)*((_QWORD *)v5 + 6);
      v22 = v5[1];
      v37 = &v22;
      v38 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v7);
      v8 = (const CHAR *)*((_QWORD *)v5 + 15);
      v40 = v5 + 14;
      v41 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v8);
      v9 = (const WCHAR *)*((_QWORD *)v5 + 2);
      v23 = *v5;
      v43 = &v23;
      v44 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v9);
      v10 = (const CHAR *)*((_QWORD *)v5 + 8);
      v24 = v5[6];
      v46 = &v24;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v10);
      v11 = (const CHAR *)*((_QWORD *)v5 + 10);
      v25 = v5[18];
      v49 = &v25;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v11);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v52, *((LPCWSTR *)v5 + 11));
      v12 = (const CHAR *)*((_QWORD *)v5 + 13);
      v26 = v5[24];
      v53 = &v26;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v12);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v5 + 14));
      v13 = v5[2];
      v14 = (const CHAR *)*((_QWORD *)v5 + 5);
      v57 = &v19;
      v20 = v5[15];
      v19 = v13;
      v59 = &v20;
      v58 = 4LL;
      v60 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v14);
      v63 = 4LL;
      v64 = &v21;
      v62 = &v66;
      v65 = 4LL;
      TlgWrite(v15, &unk_18038562C, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x15u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v16 = (const struct _TlgProvider_t *)*((_QWORD *)v6 + 1);
    if ( *(_DWORD *)v16 > 5u )
    {
      v17 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v28 = &v20;
      v20 = v17;
      v29 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v31 = 4LL;
      v19 = CurrentThreadId;
      v33 = 4LL;
      v30 = &v19;
      v32 = &v66;
      v34 = &v21;
      v35 = 4LL;
      TlgWrite(v16, &unk_1803855D2, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v27);
    }
  }
  wil::ActivityBase<PersonalizeSettingsLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
