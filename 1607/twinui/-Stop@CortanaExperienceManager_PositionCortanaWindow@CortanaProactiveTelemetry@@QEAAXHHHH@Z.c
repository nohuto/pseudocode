/*
 * XREFs of ?Stop@CortanaExperienceManager_PositionCortanaWindow@CortanaProactiveTelemetry@@QEAAXHHHH@Z @ 0x1800F94F4
 * Callers:
 *     ?PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800F62F0 (-PositionCortanaWindow@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180040E40 (-zInternalStop@-$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?LockExclusive@?$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800BE238 (-LockExclusive@-$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?Instance@CortanaProactiveLogging@@KAPEAV1@XZ @ 0x1800F96C0 (-Instance@CortanaProactiveLogging@@KAPEAV1@XZ.c)
 *     _TlgCreateSz @ 0x18010EE20 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow::Stop(
        CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow *this,
        int a2,
        int a3,
        int a4,
        char a5)
{
  int *v5; // rdi
  int v7; // eax
  int *v8; // rdi
  RTL_SRWLOCK *v9; // rcx
  __int64 v10; // rdi
  int v11; // ecx
  const GUID *v12; // r8
  REGHANDLE v13; // rcx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  const WCHAR *v16; // rdx
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  const CHAR *v19; // rdx
  int v20; // ecx
  const CHAR *v21; // rdx
  TraceLoggingHProvider v22; // r10
  int v23; // [rsp+38h] [rbp-D0h] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh] BYREF
  int v25; // [rsp+40h] [rbp-C8h] BYREF
  int v26; // [rsp+44h] [rbp-C4h] BYREF
  int v27; // [rsp+48h] [rbp-C0h] BYREF
  int v28; // [rsp+4Ch] [rbp-BCh] BYREF
  int v29; // [rsp+50h] [rbp-B8h] BYREF
  int v30; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v31; // [rsp+58h] [rbp-B0h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp-A8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int16 *UserData; // [rsp+78h] [rbp-90h] BYREF
  int v35; // [rsp+80h] [rbp-88h]
  int v36; // [rsp+84h] [rbp-84h]
  void *v37; // [rsp+88h] [rbp-80h]
  int v38; // [rsp+90h] [rbp-78h]
  int v39; // [rsp+94h] [rbp-74h]
  int *v40; // [rsp+98h] [rbp-70h]
  __int64 v41; // [rsp+A0h] [rbp-68h]
  __int64 *v42; // [rsp+A8h] [rbp-60h]
  __int64 v43; // [rsp+B0h] [rbp-58h]
  int *v44; // [rsp+B8h] [rbp-50h]
  __int64 v45; // [rsp+C0h] [rbp-48h]
  int *v46; // [rsp+C8h] [rbp-40h]
  __int64 v47; // [rsp+D0h] [rbp-38h]
  int *v48; // [rsp+D8h] [rbp-30h]
  __int64 v49; // [rsp+E0h] [rbp-28h]
  char *v50; // [rsp+E8h] [rbp-20h]
  __int64 v51; // [rsp+F0h] [rbp-18h]
  _BYTE v52[32]; // [rsp+F8h] [rbp-10h] BYREF
  int *v53; // [rsp+118h] [rbp+10h]
  __int64 v54; // [rsp+120h] [rbp+18h]
  _BYTE v55[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v56; // [rsp+138h] [rbp+30h]
  __int64 v57; // [rsp+140h] [rbp+38h]
  _BYTE v58[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v59; // [rsp+158h] [rbp+50h]
  __int64 v60; // [rsp+160h] [rbp+58h]
  _BYTE v61[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v62; // [rsp+178h] [rbp+70h]
  __int64 v63; // [rsp+180h] [rbp+78h]
  _BYTE v64[16]; // [rsp+188h] [rbp+80h] BYREF
  int *v65; // [rsp+198h] [rbp+90h]
  __int64 v66; // [rsp+1A0h] [rbp+98h]
  _BYTE v67[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v68[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  int *v69; // [rsp+1C8h] [rbp+C0h]
  __int64 v70; // [rsp+1D0h] [rbp+C8h]
  _BYTE v71[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v72[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  int *v73; // [rsp+1F8h] [rbp+F0h]
  __int64 v74; // [rsp+200h] [rbp+F8h]
  int *v75; // [rsp+208h] [rbp+100h]
  __int64 v76; // [rsp+210h] [rbp+108h]
  _BYTE v77[16]; // [rsp+218h] [rbp+110h] BYREF
  int *v78; // [rsp+228h] [rbp+120h]
  __int64 v79; // [rsp+230h] [rbp+128h]
  int *v80; // [rsp+238h] [rbp+130h]
  __int64 v81; // [rsp+240h] [rbp+138h]
  int *v82; // [rsp+248h] [rbp+140h]
  __int64 v83; // [rsp+250h] [rbp+148h]
  char *v84; // [rsp+258h] [rbp+150h]
  __int64 v85; // [rsp+260h] [rbp+158h]
  int v86; // [rsp+2B0h] [rbp+1A8h] BYREF
  int v87; // [rsp+2B8h] [rbp+1B0h] BYREF
  int v88; // [rsp+2C0h] [rbp+1B8h] BYREF

  v88 = a4;
  v87 = a3;
  v86 = a2;
  v5 = (int *)*((_QWORD *)this + 6);
  v7 = v5[19];
  if ( v7 < 0 && v7 == v5[21] )
    v8 = v5 + 20;
  else
    v8 = 0LL;
  if ( v8 )
  {
    wil::ActivityBase<CortanaProactiveLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    if ( **((_DWORD **)CortanaProactiveLogging::Instance() + 1) > 5u )
    {
      v14 = (const CHAR *)*((_QWORD *)v8 + 6);
      v23 = v8[1];
      v53 = &v23;
      v54 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v14);
      v15 = (const CHAR *)*((_QWORD *)v8 + 15);
      v56 = v8 + 14;
      v57 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v15);
      v16 = (const WCHAR *)*((_QWORD *)v8 + 2);
      v24 = *v8;
      v59 = &v24;
      v60 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, v16);
      v17 = (const CHAR *)*((_QWORD *)v8 + 8);
      v25 = v8[6];
      v62 = &v25;
      v63 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, v17);
      v18 = (const CHAR *)*((_QWORD *)v8 + 10);
      v26 = v8[18];
      v65 = &v26;
      v66 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v67, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, *((LPCWSTR *)v8 + 11));
      v19 = (const CHAR *)*((_QWORD *)v8 + 13);
      v27 = v8[24];
      v69 = &v27;
      v70 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v71, v19);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v72, *((LPCWSTR *)v8 + 14));
      v20 = v8[2];
      v21 = (const CHAR *)*((_QWORD *)v8 + 5);
      v73 = &v28;
      v29 = v8[15];
      v28 = v20;
      v75 = &v29;
      v74 = 4LL;
      v76 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v77, v21);
      v79 = 4LL;
      v80 = &v87;
      v78 = &v86;
      v82 = &v88;
      v84 = &a5;
      v81 = 4LL;
      v83 = 4LL;
      v85 = 4LL;
      TlgWrite(v22, &unk_180686B8A, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x17u, (EVENT_DATA_DESCRIPTOR *)v52);
    }
  }
  else
  {
    wil::ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &SRWLock);
    v9 = SRWLock;
    **((_DWORD **)this + 6) = 2;
    if ( v9 )
      ReleaseSRWLockExclusive(v9);
    v10 = *((_QWORD *)CortanaProactiveLogging::Instance() + 1);
    if ( *(_DWORD *)v10 > 5u )
    {
      v11 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v40 = &v30;
      v30 = v11;
      v41 = 4LL;
      LODWORD(v31) = GetCurrentThreadId();
      v42 = &v31;
      v44 = &v86;
      v46 = &v87;
      v48 = &v88;
      v50 = &a5;
      v43 = 4LL;
      v45 = 4LL;
      v47 = 4LL;
      v49 = 4LL;
      v51 = 4LL;
      v12 = (const GUID *)(*((_QWORD *)this + 6) + 8LL);
      *(_DWORD *)&EventDescriptor.Level = 517;
      UserData = *(unsigned __int16 **)(v10 + 8);
      *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180686B11 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
      v13 = *(_QWORD *)(v10 + 32);
      EventDescriptor.Keyword = 0LL;
      v35 = *UserData;
      v37 = &unk_180686B1C;
      v36 = 2;
      v38 = 109;
      v39 = 1;
      EventWriteTransfer(v13, &EventDescriptor, v12, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CortanaProactiveTelemetry::CortanaExperienceManager_PositionCortanaWindow *)((char *)this + 8));
}
