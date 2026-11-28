/*
 * XREFs of ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x180017574
 * Callers:
 *     ?CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180006634 (-CreateWithSid@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180015484 (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 *     OpenStateExplicitForUserSidString @ 0x180074980 (OpenStateExplicitForUserSidString.c)
 * Callees:
 *     atexit @ 0x180012530 (atexit.c)
 *     ??1Completer@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAA@XZ @ 0x18001274C (--1Completer@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     InitOnceComplete @ 0x1800127B0 (InitOnceComplete.c)
 *     InitOnceBeginInitialize @ 0x180014F80 (InitOnceBeginInitialize.c)
 *     _TlgWrite @ 0x1800150C8 (_TlgWrite.c)
 *     ?GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z @ 0x180015528 (-GetAppContainerSid@SidHelper@Common@@SAJPEAXPEAW4_APPCONTAINER_SID_TYPE@@K0@Z.c)
 *     ??_GStateSpace@@QEAAPEAXI@Z @ 0x180015DFC (--_GStateSpace@@QEAAPEAXI@Z.c)
 *     ??0StateSpace@@AEAA@XZ @ 0x180016694 (--0StateSpace@@AEAA@XZ.c)
 *     ?StringCchLengthW@CommonHelper@@SA?BJPEBG_KPEAI@Z @ 0x180017A3C (-StringCchLengthW@CommonHelper@@SA-BJPEBG_KPEAI@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180018B80 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z @ 0x180019F90 (-PackageNameAndPublisherIdFromFamilyName@Internal@ARI@@YAJPEBGPEAIPEAG12@Z.c)
 *     AppContainerLookupMoniker @ 0x180022340 (AppContainerLookupMoniker.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F814 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     TraceLoggingRegisterEx @ 0x180065680 (TraceLoggingRegisterEx.c)
 *     _TlgCreateWsz @ 0x1800697FC (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800894E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall StateSpace::Create(const unsigned __int16 *a1, const unsigned __int16 *a2, struct StateSpace **a3)
{
  StateSpace *v6; // rbx
  StateSpace *Heap; // rax
  unsigned int v8; // edi
  unsigned __int16 *v9; // rax
  NTSTATUS v10; // eax
  unsigned int v11; // edi
  unsigned __int16 *v12; // rax
  NTSTATUS v13; // eax
  ARI::Internal *v14; // rcx
  ULONG v15; // eax
  unsigned int *v16; // rax
  void *v17; // rcx
  __int64 v18; // r8
  TraceLoggingHProvider v20; // r10
  TraceLoggingHProvider v21; // r10
  void (__cdecl *v22)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v23; // r8
  TLG_PENABLECALLBACK v24; // rdx
  PVOID v25; // r8
  TLG_PENABLECALLBACK v26; // rdx
  PVOID v27; // r8
  TraceLoggingHProvider v28; // r10
  void (__cdecl *v29)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v30; // r8
  TraceLoggingHProvider v31; // r10
  void (__cdecl *v32)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v33; // r8
  TraceLoggingHProvider v34; // r10
  void (__cdecl *v35)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v36; // r8
  TraceLoggingHProvider v37; // r10
  void (__cdecl *v38)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v39; // r8
  TraceLoggingHProvider v40; // r10
  void (__cdecl *v41)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v42; // r8
  TraceLoggingHProvider v43; // r10
  void (__cdecl *v44)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID); // rdx
  void *v45; // r8
  TraceLoggingHProvider v46; // r10
  unsigned __int16 *pData; // [rsp+28h] [rbp-D8h]
  unsigned __int16 *pDataa; // [rsp+28h] [rbp-D8h]
  ULONG v49; // [rsp+30h] [rbp-D0h] BYREF
  int AppContainerSid; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v51; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v52[2]; // [rsp+3Ch] [rbp-C4h] BYREF
  unsigned int v53; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v54[2]; // [rsp+44h] [rbp-BCh] BYREF
  BOOL v55; // [rsp+48h] [rbp-B8h] BYREF
  BOOL v56; // [rsp+4Ch] [rbp-B4h] BYREF
  BOOL v57; // [rsp+50h] [rbp-B0h] BYREF
  BOOL v58; // [rsp+54h] [rbp-ACh] BYREF
  BOOL fPending; // [rsp+58h] [rbp-A8h] BYREF
  BOOL v60; // [rsp+5Ch] [rbp-A4h] BYREF
  BOOL v61; // [rsp+60h] [rbp-A0h] BYREF
  enum _APPCONTAINER_SID_TYPE v62; // [rsp+64h] [rbp-9Ch] BYREF
  BOOL v63; // [rsp+68h] [rbp-98h] BYREF
  BOOL v64; // [rsp+6Ch] [rbp-94h] BYREF
  LPVOID v65; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v66; // [rsp+78h] [rbp-88h] BYREF
  LPVOID v67; // [rsp+80h] [rbp-80h] BYREF
  LPVOID v68; // [rsp+88h] [rbp-78h] BYREF
  LPVOID Context; // [rsp+90h] [rbp-70h] BYREF
  LPVOID v70; // [rsp+98h] [rbp-68h] BYREF
  LPVOID v71; // [rsp+A0h] [rbp-60h] BYREF
  LPVOID v72; // [rsp+A8h] [rbp-58h] BYREF
  LPVOID v73; // [rsp+B0h] [rbp-50h] BYREF
  _RTL_RUN_ONCE *v74; // [rsp+B8h] [rbp-48h] BYREF
  int v75; // [rsp+C0h] [rbp-40h]
  _RTL_RUN_ONCE *v76; // [rsp+C8h] [rbp-38h] BYREF
  int v77; // [rsp+D0h] [rbp-30h]
  _RTL_RUN_ONCE *v78; // [rsp+D8h] [rbp-28h] BYREF
  int v79; // [rsp+E0h] [rbp-20h]
  _RTL_RUN_ONCE *v80; // [rsp+E8h] [rbp-18h] BYREF
  int v81; // [rsp+F0h] [rbp-10h]
  _RTL_RUN_ONCE *v82; // [rsp+F8h] [rbp-8h] BYREF
  int v83; // [rsp+100h] [rbp+0h]
  _RTL_RUN_ONCE *v84; // [rsp+108h] [rbp+8h] BYREF
  int v85; // [rsp+110h] [rbp+10h]
  _RTL_RUN_ONCE *v86; // [rsp+118h] [rbp+18h] BYREF
  int v87; // [rsp+120h] [rbp+20h]
  _BYTE v88[32]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v89[16]; // [rsp+150h] [rbp+50h] BYREF
  ULONG *v90; // [rsp+160h] [rbp+60h]
  __int64 v91; // [rsp+168h] [rbp+68h]
  _BYTE v92[32]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v93[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  ULONG *v94; // [rsp+1B0h] [rbp+B0h]
  __int64 v95; // [rsp+1B8h] [rbp+B8h]
  _BYTE v96[32]; // [rsp+1D0h] [rbp+D0h] BYREF
  _BYTE v97[16]; // [rsp+1F0h] [rbp+F0h] BYREF
  ULONG *v98; // [rsp+200h] [rbp+100h]
  __int64 v99; // [rsp+208h] [rbp+108h]
  _BYTE v100[32]; // [rsp+220h] [rbp+120h] BYREF
  _BYTE v101[16]; // [rsp+240h] [rbp+140h] BYREF
  ULONG *v102; // [rsp+250h] [rbp+150h]
  __int64 v103; // [rsp+258h] [rbp+158h]
  _BYTE v104[32]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v105[16]; // [rsp+290h] [rbp+190h] BYREF
  ULONG *v106; // [rsp+2A0h] [rbp+1A0h]
  __int64 v107; // [rsp+2A8h] [rbp+1A8h]
  _BYTE v108[32]; // [rsp+2C0h] [rbp+1C0h] BYREF
  _BYTE v109[16]; // [rsp+2E0h] [rbp+1E0h] BYREF
  ULONG *v110; // [rsp+2F0h] [rbp+1F0h]
  __int64 v111; // [rsp+2F8h] [rbp+1F8h]
  _BYTE v112[32]; // [rsp+310h] [rbp+210h] BYREF
  _BYTE v113[16]; // [rsp+330h] [rbp+230h] BYREF
  int *p_AppContainerSid; // [rsp+340h] [rbp+240h]
  __int64 v115; // [rsp+348h] [rbp+248h]
  _BYTE v116[32]; // [rsp+360h] [rbp+260h] BYREF
  _BYTE v117[16]; // [rsp+380h] [rbp+280h] BYREF
  int *v118; // [rsp+390h] [rbp+290h]
  __int64 v119; // [rsp+398h] [rbp+298h]
  _BYTE v120[32]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _BYTE v121[16]; // [rsp+3D0h] [rbp+2D0h] BYREF
  ULONG *v122; // [rsp+3E0h] [rbp+2E0h]
  __int64 v123; // [rsp+3E8h] [rbp+2E8h]
  _BYTE v124[80]; // [rsp+400h] [rbp+300h] BYREF
  unsigned int v125[28]; // [rsp+450h] [rbp+350h] BYREF

  AppContainerSid = 0;
  v53 = 0;
  *(_DWORD *)v54 = 0;
  *(_DWORD *)v52 = 0;
  v6 = 0LL;
  v51 = 0;
  v49 = CommonHelper::StringCchLengthW(a2, 0x41uLL, &v51);
  if ( v49 )
  {
    InitOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &v55, &v65);
    if ( v55 )
    {
      v65 = &qword_18021A980;
      qword_18021A980 = (__int64)&StateManagerTelemetry::`vftable';
      qword_18021A998 = (TraceLoggingHProvider)&`StateManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_);
      qword_18021A988 = (__int64)qword_18021A998;
      byte_18021A990 = 1;
      TraceLoggingRegisterEx(qword_18021A998, v26, v27);
      dword_18021A994 = 1;
      (*(void (__fastcall **)(__int64 *))(qword_18021A980 + 8))(&qword_18021A980);
      InitOnceComplete(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &qword_18021A980);
    }
    if ( **((_DWORD **)v65 + 1) > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v89, a2);
      v91 = 4LL;
      v90 = &v49;
      TlgWrite(v28, &unk_1801E97B6, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v88);
    }
    goto LABEL_18;
  }
  if ( v51 > 0x40 )
    goto LABEL_35;
  Heap = (StateSpace *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0xC0uLL);
  if ( Heap )
    v6 = StateSpace::StateSpace(Heap);
  if ( !v6 )
    goto LABEL_36;
  v49 = CommonHelper::StringCchLengthW(a1, 0x7FFFFFFFuLL, &v53);
  if ( v49 )
  {
    InitOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &v56, &v66);
    if ( v56 )
    {
      v74 = &`StateManagerTelemetry::Instance'::`2'::wrapper;
      v66 = &qword_18021A980;
      qword_18021A980 = (__int64)&StateManagerTelemetry::`vftable';
      qword_18021A998 = (TraceLoggingHProvider)&`StateManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_);
      v75 = 0;
      wil::details::static_lazy<StateManagerTelemetry>::Completer::~Completer(&v74, v29, v30);
    }
    if ( **((_DWORD **)v66 + 1) > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v93, a2);
      v95 = 4LL;
      v94 = &v49;
      TlgWrite(v31, &unk_1801E97B6, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v92);
    }
    goto LABEL_18;
  }
  v8 = v53 + 1;
  v9 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v53 + 1));
  *((_QWORD *)v6 + 2) = v9;
  if ( !v9 )
  {
LABEL_35:
    v49 = 87;
    goto LABEL_25;
  }
  v10 = RtlStringCchCopyW(v9, v8, a1);
  v49 = RtlNtStatusToDosErrorNoTeb(v10);
  if ( v49 )
  {
    InitOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &v57, &v67);
    if ( v57 )
    {
      v76 = &`StateManagerTelemetry::Instance'::`2'::wrapper;
      v67 = &qword_18021A980;
      qword_18021A980 = (__int64)&StateManagerTelemetry::`vftable';
      qword_18021A998 = (TraceLoggingHProvider)&`StateManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_);
      v77 = 0;
      wil::details::static_lazy<StateManagerTelemetry>::Completer::~Completer(&v76, v32, v33);
    }
    if ( **((_DWORD **)v67 + 1) > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v97, a2);
      v99 = 4LL;
      v98 = &v49;
      TlgWrite(v34, &unk_1801E9777, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v96);
    }
    goto LABEL_18;
  }
  *((_DWORD *)v6 + 13) = v53;
  v11 = v51 + 1;
  v12 = (unsigned __int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v51 + 1));
  *((_QWORD *)v6 + 3) = v12;
  if ( !v12 )
    goto LABEL_36;
  v13 = RtlStringCchCopyW(v12, v11, a2);
  v49 = RtlNtStatusToDosErrorNoTeb(v13);
  if ( v49 )
  {
    InitOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &v58, &v68);
    if ( v58 )
    {
      v78 = &`StateManagerTelemetry::Instance'::`2'::wrapper;
      v68 = &qword_18021A980;
      qword_18021A980 = (__int64)&StateManagerTelemetry::`vftable';
      qword_18021A998 = (TraceLoggingHProvider)&`StateManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_);
      v79 = 0;
      wil::details::static_lazy<StateManagerTelemetry>::Completer::~Completer(&v78, v35, v36);
    }
    if ( **((_DWORD **)v68 + 1) > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v101, a2);
      v103 = 4LL;
      v102 = &v49;
      TlgWrite(v37, &unk_1801E9777, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v100);
    }
    goto LABEL_18;
  }
  v14 = (ARI::Internal *)*((_QWORD *)v6 + 3);
  *((_DWORD *)v6 + 8) = v51;
  v15 = ARI::Internal::PackageNameAndPublisherIdFromFamilyName(v14, v54, 0LL, v52, 0LL, pData);
  v49 = v15;
  if ( !v15 )
    goto LABEL_49;
  if ( v15 != 122 )
  {
    InitOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
    if ( fPending )
    {
      v80 = &`StateManagerTelemetry::Instance'::`2'::wrapper;
      Context = &qword_18021A980;
      qword_18021A980 = (__int64)&StateManagerTelemetry::`vftable';
      qword_18021A998 = (TraceLoggingHProvider)&`StateManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_);
      v81 = 0;
      wil::details::static_lazy<StateManagerTelemetry>::Completer::~Completer(&v80, v22, v23);
    }
    if ( **((_DWORD **)Context + 1) > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v105, a2);
      v107 = 4LL;
      v106 = &v49;
      TlgWrite(v20, &unk_1801E971F, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v104);
    }
    goto LABEL_18;
  }
  if ( *(_DWORD *)v54 > 0x33u )
  {
LABEL_49:
    v49 = -2147418113;
    goto LABEL_25;
  }
  v16 = (unsigned int *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * *(unsigned int *)v52);
  *((_QWORD *)v6 + 5) = v16;
  if ( !v16 )
  {
LABEL_36:
    v49 = 14;
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
    goto LABEL_18;
  }
  v49 = ARI::Internal::PackageNameAndPublisherIdFromFamilyName(*((ARI::Internal **)v6 + 3), v54, v125, v52, v16, pDataa);
  if ( v49 )
  {
    InitOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &v60, &v70);
    if ( v60 )
    {
      v82 = &`StateManagerTelemetry::Instance'::`2'::wrapper;
      v70 = &qword_18021A980;
      qword_18021A980 = (__int64)&StateManagerTelemetry::`vftable';
      qword_18021A998 = (TraceLoggingHProvider)&`StateManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_);
      v83 = 0;
      wil::details::static_lazy<StateManagerTelemetry>::Completer::~Completer(&v82, v38, v39);
    }
    if ( **((_DWORD **)v70 + 1) > 5u )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v109, a2);
      v111 = 4LL;
      v110 = &v49;
      TlgWrite(v40, &unk_1801E971F, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v108);
    }
  }
  else
  {
    *((_DWORD *)v6 + 12) = *(_DWORD *)v52 - 1;
    AppContainerSid = Common::SidHelper::GetAppContainerSid(v17, &v62, v18, v124);
    if ( AppContainerSid < 0 )
    {
      InitOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &v61, &v71);
      if ( v61 )
      {
        v84 = &`StateManagerTelemetry::Instance'::`2'::wrapper;
        v71 = &qword_18021A980;
        qword_18021A980 = (__int64)&StateManagerTelemetry::`vftable';
        qword_18021A998 = (TraceLoggingHProvider)&`StateManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_);
        v85 = 0;
        wil::details::static_lazy<StateManagerTelemetry>::Completer::~Completer(&v84, v41, v42);
      }
      if ( **((_DWORD **)v71 + 1) > 5u )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v113, a2);
        v115 = 4LL;
        p_AppContainerSid = &AppContainerSid;
        TlgWrite(v43, &unk_1801E96E3, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v112);
      }
      goto LABEL_63;
    }
    if ( v62 == ChildAppContainerSidType )
    {
      *(_DWORD *)v6 = 1;
      AppContainerSid = AppContainerLookupMoniker(v124, (char *)v6 + 8);
      if ( AppContainerSid < 0 )
      {
        InitOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &v63, &v72);
        if ( v63 )
        {
          v86 = &`StateManagerTelemetry::Instance'::`2'::wrapper;
          v72 = &qword_18021A980;
          qword_18021A980 = (__int64)&StateManagerTelemetry::`vftable';
          qword_18021A998 = (TraceLoggingHProvider)&`StateManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
          atexit(lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_);
          v87 = 0;
          wil::details::static_lazy<StateManagerTelemetry>::Completer::~Completer(&v86, v44, v45);
        }
        if ( **((_DWORD **)v72 + 1) > 5u )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v117, a2);
          v119 = 4LL;
          v118 = &AppContainerSid;
          TlgWrite(v46, &unk_1801E96A0, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v116);
        }
LABEL_63:
        if ( (AppContainerSid & 0x1FFF0000) == 0x70000 )
          v49 = (unsigned __int16)AppContainerSid;
        else
          v49 = 1359;
      }
    }
  }
LABEL_18:
  if ( !v49 )
  {
    *a3 = v6;
    return v49;
  }
LABEL_25:
  InitOnceBeginInitialize(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &v64, &v73);
  if ( v64 )
  {
    v73 = &qword_18021A980;
    qword_18021A980 = (__int64)&StateManagerTelemetry::`vftable';
    qword_18021A998 = (TraceLoggingHProvider)&`StateManagerTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_);
    qword_18021A988 = (__int64)qword_18021A998;
    byte_18021A990 = 1;
    TraceLoggingRegisterEx(qword_18021A998, v24, v25);
    dword_18021A994 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18021A980 + 8))(&qword_18021A980);
    InitOnceComplete(&`StateManagerTelemetry::Instance'::`2'::wrapper, 0, &qword_18021A980);
  }
  if ( **((_DWORD **)v73 + 1) > 5u )
  {
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v121, a2);
    v123 = 4LL;
    v122 = &v49;
    TlgWrite(v21, &unk_1801E965D, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v120);
  }
  if ( v6 )
    StateSpace::`scalar deleting destructor'(v6);
  return v49;
}
