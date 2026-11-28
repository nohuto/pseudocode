/*
 * XREFs of ?StopActivity@OnRemoved@ViewManagerInteropTraceLogging@@MEAAXXZ @ 0x180183150
 * Callers:
 *     <none>
 * Callees:
 *     ?IgnoreCurrentThread@?$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18002F6FC (-IgnoreCurrentThread@-$ActivityBase@VCommonStartTelemetryLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefl.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801230C0 (-zInternalStop@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?Instance@ViewManagerInteropLogging@@KAPEAV1@XZ @ 0x180126F14 (-Instance@ViewManagerInteropLogging@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall ViewManagerInteropTraceLogging::OnRemoved::StopActivity(
        ViewManagerInteropTraceLogging::OnRemoved *this)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  struct ViewManagerInteropLogging *v5; // rax
  __int64 v6; // rdi
  int v7; // ecx
  DWORD CurrentThreadId; // eax
  const GUID *v9; // r8
  REGHANDLE v10; // rcx
  int v11; // eax
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  int v14; // ecx
  const WCHAR *v15; // rdx
  int v16; // ecx
  const CHAR *v17; // rdx
  int v18; // ecx
  const CHAR *v19; // rdx
  int v20; // ecx
  const CHAR *v21; // rdx
  int v22; // ecx
  const CHAR *v23; // rdx
  TraceLoggingHProvider v24; // r10
  int v25; // [rsp+38h] [rbp-D0h] BYREF
  int v26; // [rsp+3Ch] [rbp-CCh] BYREF
  int v27; // [rsp+40h] [rbp-C8h] BYREF
  int v28; // [rsp+44h] [rbp-C4h] BYREF
  int v29; // [rsp+48h] [rbp-C0h] BYREF
  int v30; // [rsp+4Ch] [rbp-BCh] BYREF
  int v31; // [rsp+50h] [rbp-B8h] BYREF
  int v32; // [rsp+54h] [rbp-B4h] BYREF
  DWORD v33; // [rsp+58h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 *UserData; // [rsp+78h] [rbp-90h] BYREF
  int v36; // [rsp+80h] [rbp-88h]
  int v37; // [rsp+84h] [rbp-84h]
  void *v38; // [rsp+88h] [rbp-80h]
  int v39; // [rsp+90h] [rbp-78h]
  int v40; // [rsp+94h] [rbp-74h]
  int *v41; // [rsp+98h] [rbp-70h]
  int v42; // [rsp+A0h] [rbp-68h]
  int v43; // [rsp+A4h] [rbp-64h]
  DWORD *v44; // [rsp+A8h] [rbp-60h]
  int v45; // [rsp+B0h] [rbp-58h]
  int v46; // [rsp+B4h] [rbp-54h]
  char v47[32]; // [rsp+B8h] [rbp-50h] BYREF
  int *v48; // [rsp+D8h] [rbp-30h]
  int v49; // [rsp+E0h] [rbp-28h]
  int v50; // [rsp+E4h] [rbp-24h]
  char v51[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v52; // [rsp+F8h] [rbp-10h]
  int v53; // [rsp+100h] [rbp-8h]
  int v54; // [rsp+104h] [rbp-4h]
  char v55[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v56; // [rsp+118h] [rbp+10h]
  int v57; // [rsp+120h] [rbp+18h]
  int v58; // [rsp+124h] [rbp+1Ch]
  char v59[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v60; // [rsp+138h] [rbp+30h]
  int v61; // [rsp+140h] [rbp+38h]
  int v62; // [rsp+144h] [rbp+3Ch]
  char v63[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v64; // [rsp+158h] [rbp+50h]
  int v65; // [rsp+160h] [rbp+58h]
  int v66; // [rsp+164h] [rbp+5Ch]
  char v67[16]; // [rsp+168h] [rbp+60h] BYREF
  char v68[16]; // [rsp+178h] [rbp+70h] BYREF
  int *v69; // [rsp+188h] [rbp+80h]
  int v70; // [rsp+190h] [rbp+88h]
  int v71; // [rsp+194h] [rbp+8Ch]
  char v72[16]; // [rsp+198h] [rbp+90h] BYREF
  char v73[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  int *v74; // [rsp+1B8h] [rbp+B0h]
  int v75; // [rsp+1C0h] [rbp+B8h]
  int v76; // [rsp+1C4h] [rbp+BCh]
  int *v77; // [rsp+1C8h] [rbp+C0h]
  int v78; // [rsp+1D0h] [rbp+C8h]
  int v79; // [rsp+1D4h] [rbp+CCh]
  char v80[16]; // [rsp+1D8h] [rbp+D0h] BYREF

  v1 = (int *)*((_QWORD *)this + 6);
  v3 = v1[19];
  if ( v3 < 0 && v3 == v1[21] )
    v4 = v1 + 20;
  else
    v4 = 0LL;
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v5 = ViewManagerInteropLogging::Instance();
  if ( v4 )
  {
    if ( **((_DWORD **)v5 + 1) > 5u )
    {
      v11 = v4[1];
      v12 = (const CHAR *)*((_QWORD *)v4 + 6);
      v50 = 0;
      v25 = v11;
      v48 = &v25;
      v49 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v12);
      v13 = (const CHAR *)*((_QWORD *)v4 + 15);
      v54 = 0;
      v52 = v4 + 14;
      v53 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v13);
      v14 = *v4;
      v15 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v58 = 0;
      v26 = v14;
      v56 = &v26;
      v57 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, v15);
      v16 = v4[6];
      v17 = (const CHAR *)*((_QWORD *)v4 + 8);
      v62 = 0;
      v27 = v16;
      v60 = &v27;
      v61 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, v17);
      v18 = v4[18];
      v19 = (const CHAR *)*((_QWORD *)v4 + 10);
      v66 = 0;
      v28 = v18;
      v64 = &v28;
      v65 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v67, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, *((LPCWSTR *)v4 + 11));
      v20 = v4[24];
      v21 = (const CHAR *)*((_QWORD *)v4 + 13);
      v71 = 0;
      v29 = v20;
      v69 = &v29;
      v70 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v72, v21);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v73, *((LPCWSTR *)v4 + 14));
      v22 = v4[2];
      v76 = 0;
      v79 = 0;
      v23 = (const CHAR *)*((_QWORD *)v4 + 5);
      v74 = &v30;
      v31 = v4[15];
      v30 = v22;
      v77 = &v31;
      v75 = 4;
      v78 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v80, v23);
      TlgWrite(v24, &unk_18069EEA7, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x13u, (EVENT_DATA_DESCRIPTOR *)v47);
    }
  }
  else
  {
    v6 = *((_QWORD *)v5 + 1);
    if ( *(_DWORD *)v6 > 5u )
    {
      v7 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v43 = 0;
      v41 = &v32;
      v32 = v7;
      v42 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v46 = 0;
      v33 = CurrentThreadId;
      v44 = &v33;
      v45 = 4;
      v9 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      EventDescriptor.Keyword = 0LL;
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v6 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18069EFCB - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v10 = *(_QWORD *)(v6 + 32);
      v36 = *UserData;
      v38 = &unk_18069EFD6;
      v37 = 2;
      v39 = 46;
      v40 = 1;
      EventWriteTransfer(v10, &EventDescriptor, v9, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  wil::ActivityBase<CommonStartTelemetryLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread((__int64)this);
}
