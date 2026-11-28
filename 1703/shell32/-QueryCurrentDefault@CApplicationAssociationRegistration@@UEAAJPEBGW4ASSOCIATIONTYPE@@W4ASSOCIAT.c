/*
 * XREFs of ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180065740
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@W7EAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x180114FC0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@W7EAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIA.c)
 *     ?_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAH@Z @ 0x18024ABFC (-_CheckAssociationsForType@CApplicationAssociationRegistration@@AEAAJPEAUHKEY__@@W4ASSOCIATIONTY.c)
 *     ?_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x18024AFC4 (-_CompareUsingShellOpenCommand@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z.c)
 *     ?_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@0PEAH@Z @ 0x18024BBB8 (-_QueryAppIsDefault@CApplicationAssociationRegistration@@AEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATI.c)
 * Callees:
 *     ?_InitSource@CAssocApplicationElement@@MEAAJXZ @ 0x1800089B0 (-_InitSource@CAssocApplicationElement@@MEAAJXZ.c)
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180037CDC (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180038448 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     AssocCreateElement @ 0x180065220 (AssocCreateElement.c)
 *     ?QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800660A0 (-QueryString@CAssocProgidElement@@MEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180067480 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180090FC8 (--1-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VOpe.c)
 *     ?ReportStopActivity@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180091354 (-ReportStopActivity@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProvide.c)
 *     ?Stop@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800914AC (-Stop@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@Q.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x180092234 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     TraceLoggingRegisterEx @ 0x1800B6570 (TraceLoggingRegisterEx.c)
 *     ?_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x1800B6618 (-_QueryCurrentUserDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800C0978 (-reset@-$shared_object@V-$ActivityData@VOpenWithLogging@@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x1800F880C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1801081C4 (-zInternalRelatedId@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     atexit @ 0x180108ABC (atexit.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x18019A934 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?SetStopResult@?$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VLibraryLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18019A9AC (-SetStopResult@-$ActivityData@VLibraryLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activi.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1801BDBEC (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?_QueryCurrentHKCUMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x18024BE3C (-_QueryCurrentHKCUMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 *     ?_QueryCurrentHKLMMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z @ 0x18024BE90 (-_QueryCurrentHKLMMachineDefault@@YAJPEBGW4ASSOCIATIONTYPE@@PEAPEAG@Z.c)
 */

__int64 __fastcall CApplicationAssociationRegistration::QueryCurrentDefault(
        CApplicationAssociationRegistration *this,
        const unsigned __int16 *a2,
        enum ASSOCIATIONTYPE a3,
        enum ASSOCIATIONLEVEL a4,
        unsigned __int16 **a5)
{
  int CurrentUserDefault; // r14d
  DWORD CurrentProcessId; // eax
  HANDLE v10; // rax
  wil::details *v11; // rcx
  void *v12; // rbx
  int *v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rax
  const GUID *v17; // rax
  REGHANDLE v18; // rcx
  __int64 v19; // rsi
  DWORD v20; // ebx
  unsigned __int64 v21; // r8
  signed __int64 v22; // rcx
  signed __int64 *v23; // rsi
  HANDLE ProcessHeap; // rax
  _DWORD *v25; // rax
  signed __int64 v26; // rax
  int v27; // ebx
  __int64 (__fastcall *v28)(CAssocShellElement *__hidden, const unsigned __int16 *); // rax
  CAssocProgidElement *v29; // rsi
  _WORD *v30; // r9
  _WORD *v31; // rcx
  __int64 v32; // rdx
  char *v33; // r8
  int v34; // r10d
  __int16 v35; // ax
  __int64 (__fastcall *v36)(CAssocProgidElement *__hidden); // rax
  int inited; // eax
  __int64 (__fastcall *v38)(__int64, __int64, _QWORD, unsigned __int16 **); // rax
  int String; // eax
  volatile signed __int32 *v40; // rdx
  char v41; // bl
  PSRWLOCK v42; // rcx
  HANDLE v44; // rax
  int Error; // eax
  __int64 v46; // r9
  __int64 v47; // rdx
  void *v48; // rbx
  HANDLE v49; // rax
  __int64 v50; // rax
  ULONG UserDataCount; // [rsp+20h] [rbp-E0h]
  int v52; // [rsp+30h] [rbp-D0h] BYREF
  enum ASSOCIATIONLEVEL v53; // [rsp+34h] [rbp-CCh] BYREF
  DWORD CurrentThreadId; // [rsp+38h] [rbp-C8h] BYREF
  enum ASSOCIATIONTYPE v55; // [rsp+3Ch] [rbp-C4h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-C0h] BYREF
  CAssocShellElement *v57; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID Context; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID v59; // [rsp+58h] [rbp-A8h] BYREF
  BOOL fPending; // [rsp+60h] [rbp-A0h] BYREF
  BOOL v61; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v62; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v63[2]; // [rsp+70h] [rbp-90h] BYREF
  void **v64; // [rsp+80h] [rbp-80h] BYREF
  _QWORD v65[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v66; // [rsp+98h] [rbp-68h]
  DWORD v67; // [rsp+A0h] [rbp-60h]
  int *v68; // [rsp+A8h] [rbp-58h]
  int *v69; // [rsp+B0h] [rbp-50h]
  int v70; // [rsp+B8h] [rbp-48h] BYREF
  char v71; // [rsp+BCh] [rbp-44h]
  char v72[32]; // [rsp+C0h] [rbp-40h] BYREF
  int v73; // [rsp+E0h] [rbp-20h] BYREF
  const char *v74; // [rsp+E8h] [rbp-18h]
  LPVOID v75; // [rsp+F0h] [rbp-10h]
  char v76; // [rsp+F8h] [rbp-8h]
  __int64 v77; // [rsp+100h] [rbp+0h]
  char v78[144]; // [rsp+108h] [rbp+8h] BYREF
  LPVOID lpMem; // [rsp+198h] [rbp+98h]
  __int64 v80; // [rsp+1A0h] [rbp+A0h]
  __int64 v81; // [rsp+1A8h] [rbp+A8h]
  void *v82; // [rsp+1B0h] [rbp+B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned __int16 *UserData; // [rsp+1D0h] [rbp+D0h] BYREF
  int v85; // [rsp+1D8h] [rbp+D8h]
  int v86; // [rsp+1DCh] [rbp+DCh]
  void *v87; // [rsp+1E0h] [rbp+E0h]
  int v88; // [rsp+1E8h] [rbp+E8h]
  int v89; // [rsp+1ECh] [rbp+ECh]
  DWORD *p_CurrentThreadId; // [rsp+1F0h] [rbp+F0h]
  __int64 v91; // [rsp+1F8h] [rbp+F8h]
  const WCHAR *v92; // [rsp+200h] [rbp+100h]
  __int64 v93; // [rsp+208h] [rbp+108h]
  const unsigned __int16 *v94; // [rsp+210h] [rbp+110h]
  int v95; // [rsp+218h] [rbp+118h]
  int v96; // [rsp+21Ch] [rbp+11Ch]
  enum ASSOCIATIONTYPE *v97; // [rsp+220h] [rbp+120h]
  __int64 v98; // [rsp+228h] [rbp+128h]
  enum ASSOCIATIONLEVEL *v99; // [rsp+230h] [rbp+130h]
  __int64 v100; // [rsp+238h] [rbp+138h]
  WCHAR ImageFileName[264]; // [rsp+250h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+3A8h]

  v53 = AL_MACHINE;
  CurrentUserDefault = -2147024809;
  if ( !a2 || !a5 )
    return (unsigned int)CurrentUserDefault;
  *a5 = 0LL;
  ImageFileName[0] = 0;
  CurrentProcessId = GetCurrentProcessId();
  v10 = OpenProcess(0x410u, 0, CurrentProcessId);
  v63[0] = v10;
  v12 = v10;
  if ( v10 )
  {
    if ( K32GetProcessImageFileNameW(v10, ImageFileName, 0x104u) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      if ( v12 != (void *)-1LL )
        CloseHandle(v12);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x105,
        (unsigned int)"internal\\shell\\private\\inc\\openwithtelemetry.h",
        (const char *)(unsigned int)Error,
        UserDataCount);
      CAutoHandle<void *>::~CAutoHandle<void *>(v63);
    }
  }
  else
  {
    wil::details::GetLastErrorFailHr(v11);
    CAutoHandle<void *>::~CAutoHandle<void *>(v63);
  }
  v65[0] = 0LL;
  v65[1] = &v64;
  v66 = 0LL;
  v68 = &v73;
  v67 = 0;
  v69 = &v70;
  v70 = 0;
  v74 = "QueryCurrentDefaultActivity";
  v71 = 0;
  v76 = 0;
  v73 = 0;
  v75 = 0LL;
  v77 = 1LL;
  lpMem = 0LL;
  v80 = 0LL;
  memset_0(v78, 0, sizeof(v78));
  v13 = v69;
  v64 = &OpenWithTelemetry::QueryCurrentDefaultActivity::`vftable';
  v81 = 0LL;
  v82 = 0LL;
  InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_1805EE250;
    qword_1805EE250 = (__int64)&Shell32Logging::`vftable';
    hProvider = (TraceLoggingHProvider)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    qword_1805EE258 = (__int64)hProvider;
    byte_1805EE260 = 1;
    TraceLoggingRegisterEx(hProvider, 0LL, 0LL);
    dword_1805EE264 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1805EE250 + 8))(&qword_1805EE250);
    InitOnceComplete(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &qword_1805EE250);
  }
  if ( **((_DWORD **)Context + 1) <= 5u )
    *((_QWORD *)v13 + 1) = 0LL;
  else
    EtwEventActivityIdControl(3u, (LPGUID)(v13 + 2));
  *v13 = 1;
  InitOnceBeginInitialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &v61, &v59);
  if ( v61 )
  {
    v59 = &qword_1805EE250;
    qword_1805EE250 = (__int64)&Shell32Logging::`vftable';
    hProvider = (TraceLoggingHProvider)&`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    qword_1805EE258 = (__int64)hProvider;
    byte_1805EE260 = 1;
    TraceLoggingRegisterEx(hProvider, 0LL, 0LL);
    dword_1805EE264 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_1805EE250 + 8))(&qword_1805EE250);
    InitOnceComplete(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &qword_1805EE250);
  }
  v14 = *((_QWORD *)v59 + 1);
  if ( *(_DWORD *)v14 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v92 = &pszPath;
    v15 = -1LL;
    v91 = 4LL;
    v93 = 2LL;
    while ( a2[++v15] != 0 )
      ;
    v94 = a2;
    v95 = 2 * v15 + 2;
    v97 = &v55;
    v99 = &v53;
    v96 = 0;
    v55 = a3;
    v98 = 4LL;
    v53 = a4;
    v100 = 4LL;
    v17 = (const GUID *)wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v64);
    *(_DWORD *)&EventDescriptor.Level = 261;
    v18 = *(_QWORD *)(v14 + 32);
    UserData = *(unsigned __int16 **)(v14 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_1805658B3 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0LL;
    v85 = *UserData;
    v87 = &unk_1805658BE;
    v86 = 2;
    v88 = 98;
    v89 = 1;
    EtwEventWriteTransfer(v18, &EventDescriptor, (LPCGUID)(v69 + 2), v17, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !v67 )
  {
    v19 = wil::details::g_pThreadFailureCallbacks;
    if ( !wil::details::g_pThreadFailureCallbacks )
      goto LABEL_77;
    v20 = GetCurrentThreadId();
    v21 = v20 % 0xAuLL;
    v22 = *(_QWORD *)(v19 + 8 * v21);
    v23 = (signed __int64 *)(v19 + 8 * v21);
    if ( v22 )
    {
      while ( *(_DWORD *)(v22 + 8) != v20 )
      {
        v22 = *(_QWORD *)(v22 + 16);
        if ( !v22 )
          goto LABEL_22;
      }
      goto LABEL_25;
    }
LABEL_22:
    ProcessHeap = GetProcessHeap();
    v25 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
    v22 = (signed __int64)v25;
    if ( v25 )
    {
      v25[2] = v20;
      *(_QWORD *)v25 = 0LL;
      *((_QWORD *)v25 + 2) = 0LL;
      _m_prefetchw(v23);
      do
      {
        v26 = *v23;
        *(_QWORD *)(v22 + 16) = *v23;
      }
      while ( v26 != _InterlockedCompareExchange64(v23, v22, v26) );
    }
    else
    {
LABEL_77:
      v22 = 0LL;
    }
LABEL_25:
    v65[0] = v22;
    if ( v22 )
    {
      v66 = *(_QWORD *)v22;
      *(_QWORD *)v22 = v65;
      v67 = GetCurrentThreadId();
    }
  }
  if ( a4 != AL_EFFECTIVE )
  {
    if ( a4 )
    {
      if ( a4 == AL_USER )
        CurrentUserDefault = _QueryCurrentUserDefault(a2, a3, a5);
      goto LABEL_55;
    }
LABEL_85:
    CurrentUserDefault = _QueryCurrentHKLMMachineDefault(a2, a3, a5);
    goto LABEL_55;
  }
  if ( (unsigned int)(a3 - 2) <= 1 )
  {
    CurrentUserDefault = _QueryCurrentUserDefault(a2, a3, a5);
    if ( CurrentUserDefault != -2147024894 )
      goto LABEL_55;
    CurrentUserDefault = _QueryCurrentHKCUMachineDefault(a2, a3, a5);
    if ( CurrentUserDefault >= 0 )
      goto LABEL_55;
    goto LABEL_85;
  }
  v62 = 0LL;
  v27 = AssocCreateElement(
          &CLSID_AssocProgidElementIgnoreUnknown,
          (__int64)&GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
          &v57);
  if ( v27 >= 0 )
  {
    v28 = *(__int64 (__fastcall **)(CAssocShellElement *__hidden, const unsigned __int16 *))(*(_QWORD *)v57 + 32LL);
    if ( v28 == CAssocShellElement::SetString )
    {
      v29 = (CAssocShellElement *)((char *)v57 - 32);
      v30 = (_WORD *)((char *)v57 + 32);
      v31 = v30;
      v32 = 64LL;
      v33 = (char *)((char *)a2 - (char *)v30);
      v34 = 0;
      while ( v32 != -2147483582 )
      {
        v35 = *(_WORD *)&v33[(_QWORD)v31];
        if ( !v35 )
          break;
        *v31++ = v35;
        if ( !--v32 )
        {
          --v31;
          v34 = -2147024774;
          break;
        }
      }
      *v31 = 0;
      if ( v34 < 0 )
      {
        v46 = -1LL;
        do
          ++v46;
        while ( a2[v46] );
        v27 = _AllocStringWorker<CTCoAllocPolicy>((_DWORD)v31, v32, (_DWORD)a2, v46);
      }
      else
      {
        if ( *v30 )
          v27 = 0;
        else
          v27 = -2147024809;
        *((_QWORD *)v29 + 6) = v30;
      }
      if ( v27 >= 0 )
      {
        if ( *((_QWORD *)v29 + 3) )
        {
          v27 = 0;
        }
        else
        {
          v36 = *(__int64 (__fastcall **)(CAssocProgidElement *__hidden))(*(_QWORD *)v29 + 88LL);
          if ( v36 == CAssocProgidElement::_InitSource )
          {
            inited = CAssocProgidElement::_InitSource(v29);
          }
          else if ( v36 == CAssocApplicationElement::_InitSource )
          {
            inited = CAssocApplicationElement::_InitSource(v29);
          }
          else
          {
            inited = ((__int64 (__fastcall *)(CAssocProgidElement *, __int64 (__fastcall *)(CAssocProgidElement *__hidden), char *))v36)(
                       v29,
                       CAssocProgidElement::_InitSource,
                       v33);
          }
          v27 = inited;
          if ( inited == -2147024894 )
            v27 = -2147023741;
        }
      }
    }
    else
    {
      v27 = v28(v57, a2);
    }
    if ( v27 >= 0 )
      v27 = (**(__int64 (__fastcall ***)(CAssocShellElement *, GUID *, __int64 *))v57)(
              v57,
              &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
              &v62);
    (*(void (__fastcall **)(CAssocShellElement *, __int64, char *))(*(_QWORD *)v57 + 16LL))(v57, v32, v33);
  }
  CurrentUserDefault = v27;
  if ( v27 >= 0 )
  {
    v38 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, unsigned __int16 **))(*(_QWORD *)v62 + 24LL);
    if ( (char *)v38 == (char *)CAssocProgidElement::QueryString )
      String = CAssocProgidElement::QueryString(v62, 458756LL, 0LL, a5);
    else
      String = v38(v62, 458756LL, 0LL, a5);
    CurrentUserDefault = String;
  }
  if ( v62 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
LABEL_55:
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)&v64);
  v40 = (volatile signed __int32 *)v82;
  v64 = &OpenWithTelemetry::QueryCurrentDefaultActivity::`vftable';
  v41 = 1;
  if ( !v82 )
    goto LABEL_56;
  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v64,
    &SRWLock);
  v40 = (volatile signed __int32 *)v82;
  if ( !v82 || *(_DWORD *)v82 != 1 )
  {
    v41 = 0;
    wil::details::shared_object<wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v82);
    v40 = (volatile signed __int32 *)v82;
  }
  v42 = SRWLock;
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
    v40 = (volatile signed __int32 *)v82;
  }
  if ( v41 )
  {
LABEL_56:
    v42 = (PSRWLOCK)v69;
    if ( *v69 == 1 )
    {
      v52 = v69[21];
      v47 = 2147942974LL;
      if ( v52 < 0 )
        v47 = (unsigned int)v52;
      wil::ActivityBase<LibraryLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<LibraryLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v69,
        v47,
        &v52);
      wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity((OpenWithTelemetry::OpenWithMenuQueryContextMenu *)&v64);
      v40 = (volatile signed __int32 *)v82;
    }
  }
  if ( v40 )
  {
    if ( _InterlockedExchangeAdd(v40, 0xFFFFFFFF) == 1 )
    {
      v48 = v82;
      if ( v82 )
      {
        wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<OpenWithLogging,_TlgReflectorTag_Param0IsProviderType>((char *)v82 + 8);
        CZeroInitNew::operator delete(v48);
      }
    }
    v82 = 0LL;
  }
  if ( lpMem )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) == 1 )
    {
      v44 = GetProcessHeap();
      HeapFree(v44, 0, lpMem);
    }
    lpMem = 0LL;
    v80 = 0LL;
  }
  if ( v76 )
  {
    v49 = GetProcessHeap();
    HeapFree(v49, 0, v75);
    v76 = 0;
  }
  v75 = 0LL;
  if ( v70 == 1 )
  {
    v70 = 2;
    v50 = wil::details::static_lazy<OpenWithLogging>::get(
            v42,
            lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>(*(_QWORD *)(v50 + 8), v72);
  }
  v70 = 3;
  if ( v67 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v65);
  if ( CurrentUserDefault != -2147024894 )
    return (unsigned int)CurrentUserDefault;
  return 2147943555LL;
}
