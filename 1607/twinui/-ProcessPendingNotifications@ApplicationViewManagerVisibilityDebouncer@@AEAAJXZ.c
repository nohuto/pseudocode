/*
 * XREFs of ?ProcessPendingNotifications@ApplicationViewManagerVisibilityDebouncer@@AEAAJXZ @ 0x18008C720
 * Callers:
 *     ?Invoke@?$CAsyncCallbackWithLambda@V_lambda_e06f31f306e1f92e5da87b2d7004ab51_@@@@UEAAJJ@Z @ 0x180175180 (-Invoke@-$CAsyncCallbackWithLambda@V_lambda_e06f31f306e1f92e5da87b2d7004ab51_@@@@UEAAJJ@Z.c)
 * Callees:
 *     SHIsSameObject @ 0x18000B63C (SHIsSameObject.c)
 *     ?s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComPoolTask@23@@Z @ 0x18007F520 (-s_QueuePoolTask@ComTaskPool@Internal@Windows@@CAJW4TaskApartment@23@W4TaskOptions@23@KPEAUIComP.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA?AV?$ComPtr@UIEnterpriseIdChangeNotification@@@WRL@Microsoft@@XZ @ 0x180090358 (--DIterator@-$ObjectArrayAdapter@UIEnterpriseIdChangeNotification@@@@QEAA-AV-$ComPtr@UIEnterpris.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA?AVIterator@1@XZ @ 0x18009050C (-begin@-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA-AVIterator@1@XZ.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA?AVIterator@1@XZ @ 0x1800905C8 (-end@-$ObjectArrayAdapter@UIApplicationViewChangeListener@@@@QEAA-AVIterator@1@XZ.c)
 *     ??$WrapWithTask@V_lambda_5f803f865b4b07caa2d72f9fc7ffab60_@@@ComTaskPool@Internal@Windows@@SA?AV?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@$$QEAV_lambda_5f803f865b4b07caa2d72f9fc7ffab60_@@@Z @ 0x1800BD694 (--$WrapWithTask@V_lambda_5f803f865b4b07caa2d72f9fc7ffab60_@@@ComTaskPool@Internal@Windows@@SA-AV.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x1800BF73C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??$Make@VCDelayedTaskLifetime@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDelayedTaskLifetime@ComTaskPool@Internal@Windows@@@12@XZ @ 0x1800C0270 (--$Make@VCDelayedTaskLifetime@ComTaskPool@Internal@Windows@@@Details@WRL@Microsoft@@YA-AV-$ComPt.c)
 *     ??1?$MakeAllocator@VNotificationDispatcher@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800C56E8 (--1-$MakeAllocator@VNotificationDispatcher@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18011B350 (-GetCallbackArray@AgileRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ??1CThreadUseDetector@@QEAA@XZ @ 0x18014FBE8 (--1CThreadUseDetector@@QEAA@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIApplicationViewVisibilityDebouncedNotificationServicePrivate@@UIApplicationViewVisibilityDebouncedNotificationService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIApplicationViewCollection@@U?$InterfaceList@UIApplicationViewCollectionTestHook@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180157B10 (-Release@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIApplicationViewVisibilityDebounced.c)
 *     ?InternalRelease@?$ComPtr@VApplicationViewManagerVisibilityDebouncer@@@WRL@Microsoft@@IEAAKXZ @ 0x18018367C (-InternalRelease@-$ComPtr@VApplicationViewManagerVisibilityDebouncer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ @ 0x18018A5AC (-InternalRelease@-$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VCDelayedTask@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180271B90 (--1-$ComPtr@VCDelayedTask@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@QEAA@XZ @ 0x180274AC0 (--1-$ComPtr@UIApplicationViewChangeListener@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1ApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@QEAA@XZ @ 0x180275160 (--1ApplicationViewManagerNotification@ApplicationViewManagerVisibilityDebouncer@@QEAA@XZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1802789E8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@U?$ChainInterfaces@UIApplicationViewVisibilityDebouncedNotificationServicePrivate@@UIApplicationViewVisibilityDebouncedNotificationService@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIApplicationViewChangeListener@@U?$InterfaceList@UIApplicationViewCollection@@U?$InterfaceList@UIApplicationViewCollectionTestHook@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802BD890 (-AddRef@-$RuntimeClass@U-$InterfaceList@U-$ChainInterfaces@UIApplicationViewVisibil_ea_1802BD890.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UIProjectCharmSession@@U?$InterfaceList@UIDevicesCharmProjectionManagerEventHandler@@U?$InterfaceList@UIAvailableMiracastDeviceEnumeratorListener@@U?$InterfaceList@UIDeviceUninstallerListener@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1802BDA4C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UIProjectCharmSession@@U-$InterfaceList@UIDevice.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall ApplicationViewManagerVisibilityDebouncer::ProcessPendingNotifications(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // r13
  int CurrentThreadId; // edi
  struct IObjectArray *v3; // rcx
  ULONGLONG TickCount64; // rbx
  struct IUnknown **Ptr; // rdi
  struct IUnknown *v6; // r15
  unsigned int v7; // esi
  struct IUnknown *v8; // r12
  struct IUnknown *v9; // rdi
  int v10; // esi
  void *v11; // r14
  char *v12; // rdi
  struct IUnknown *v13; // rcx
  struct IUnknown *v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  _QWORD *v17; // rax
  __int64 v18; // rcx
  _BYTE *v19; // r8
  struct IObjectArray *v20; // rbx
  int v21; // eax
  __int64 v22; // rdx
  __int64 *v23; // rax
  _DWORD *v24; // r14
  void *v25; // rax
  int v26; // ebx
  int v27; // eax
  HRESULT ApartmentType; // ebx
  int v29; // ebx
  int v30; // eax
  __int64 v31; // rcx
  __int64 v32; // rbx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rcx
  struct IObjectArray *v36; // rcx
  __int64 *v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // rcx
  DWORD v40; // edi
  PVOID v41; // rcx
  __int64 v42; // r15
  DWORD v43; // eax
  volatile int *v44; // rdx
  DWORD v45; // r12d
  __int64 **v46; // rax
  __int64 *v47; // r14
  __int64 *v48; // rcx
  char *v49; // rax
  char *v50; // rbx
  _DWORD *v51; // rax
  _DWORD *v52; // rsi
  __int64 v53; // rcx
  __int64 v54; // rcx
  struct IUnknown **v55; // rcx
  int cchValue; // [rsp+28h] [rbp-E0h]
  int cchValuea; // [rsp+28h] [rbp-E0h]
  unsigned int v59; // [rsp+48h] [rbp-C0h]
  volatile int *v60; // [rsp+48h] [rbp-C0h]
  __int64 v61; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v62; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v63; // [rsp+60h] [rbp-A8h]
  struct IUnknown *v64; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v65; // [rsp+70h] [rbp-98h] BYREF
  struct IObjectArray *v66; // [rsp+78h] [rbp-90h]
  __int64 v67; // [rsp+80h] [rbp-88h] BYREF
  struct IUnknown *v68; // [rsp+88h] [rbp-80h]
  ApplicationViewManagerVisibilityDebouncer *v69; // [rsp+90h] [rbp-78h] BYREF
  APTTYPE pAptType; // [rsp+98h] [rbp-70h] BYREF
  char *v71; // [rsp+A0h] [rbp-68h] BYREF
  char *v72; // [rsp+A8h] [rbp-60h] BYREF
  struct IUnknown *v73; // [rsp+B0h] [rbp-58h]
  struct IObjectArray *v74; // [rsp+B8h] [rbp-50h] BYREF
  __int64 *v75; // [rsp+C0h] [rbp-48h] BYREF
  struct IUnknown **v76; // [rsp+C8h] [rbp-40h] BYREF
  struct IObjectArray *v77; // [rsp+D0h] [rbp-38h] BYREF
  int v78; // [rsp+D8h] [rbp-30h] BYREF
  struct IUnknown *v79; // [rsp+E0h] [rbp-28h] BYREF
  _DWORD *v80; // [rsp+E8h] [rbp-20h] BYREF
  __int64 *v81; // [rsp+F0h] [rbp-18h] BYREF
  RTL_SRWLOCK *v82; // [rsp+F8h] [rbp-10h] BYREF
  RTL_SRWLOCK *v83; // [rsp+100h] [rbp-8h]
  struct IUnknown *v84; // [rsp+108h] [rbp+0h] BYREF
  unsigned int v85; // [rsp+110h] [rbp+8h]
  struct IUnknown *v86; // [rsp+118h] [rbp+10h]
  struct IUnknown *v87; // [rsp+120h] [rbp+18h]
  APTTYPEQUALIFIER pAptQualifier; // [rsp+128h] [rbp+20h] BYREF
  _DWORD *v89; // [rsp+130h] [rbp+28h] BYREF
  HRESULT v90; // [rsp+138h] [rbp+30h]
  int v91; // [rsp+140h] [rbp+38h] BYREF
  __int64 v92; // [rsp+148h] [rbp+40h]
  __int64 *v93; // [rsp+150h] [rbp+48h]
  __int64 v94; // [rsp+158h] [rbp+50h]
  RTL_SRWLOCK *v95; // [rsp+160h] [rbp+58h]
  __int64 v96; // [rsp+168h] [rbp+60h]
  struct IUnknown **v97; // [rsp+170h] [rbp+68h]
  __int64 v98; // [rsp+178h] [rbp+70h]
  WCHAR Filename[264]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3D0h] [rbp+2C8h]

  v94 = -2LL;
  v1 = this;
  v69 = (ApplicationViewManagerVisibilityDebouncer *)this;
  CurrentThreadId = 0;
  v74 = 0LL;
  AgileRegistrationList::GetCallbackArray((AgileRegistrationList *)&this[14], &v74);
  v3 = v74;
  v66 = v74;
  if ( !v1[9].Ptr )
    goto LABEL_158;
LABEL_2:
  TickCount64 = GetTickCount64();
  Ptr = (struct IUnknown **)v1[8].Ptr;
  v6 = *Ptr;
  v73 = v6;
  v84 = v6;
  if ( v6 )
    ((void (__fastcall *)(struct IUnknown *))v6->AddRef)(v6);
  v7 = *((_DWORD *)Ptr + 2);
  v59 = v7;
  v85 = v7;
  v8 = Ptr[2];
  v68 = v8;
  v86 = v8;
  if ( v8 )
    ((void (__fastcall *)(struct IUnknown *))v8->AddRef)(v8);
  v9 = Ptr[3];
  v87 = v9;
  if ( v7 != 1 )
    goto LABEL_32;
  if ( TickCount64 >= (unsigned __int64)&v9[6].__vftable + 2 )
  {
    v95 = v1 + 22;
    AcquireSRWLockExclusive(v1 + 22);
    v79 = v6;
    v10 = 0;
    v96 = 0LL;
    v97 = &v79;
    v11 = 0LL;
    v12 = 0LL;
    if ( v1[24].Ptr )
    {
      v81 = &v67;
      v76 = &v64;
      while ( 1 )
      {
        v75 = &v67;
        v67 = 0LL;
        v13 = (struct IUnknown *)*((_QWORD *)v1[23].Ptr + (_QWORD)v12);
        v64 = v13;
        if ( v13 )
          ((void (__fastcall *)(struct IUnknown *))v13->AddRef)(v13);
        LOBYTE(v10) = (unsigned int)SHIsSameObject(v64, v79) == 0;
        v14 = v64;
        if ( v64 )
        {
          v64 = 0LL;
          ((void (__fastcall *)(struct IUnknown *))v14->Release)(v14);
        }
        v15 = v67;
        if ( v67 )
        {
          v67 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
        if ( !v10 )
          break;
        ++v12;
        v10 = 0;
        if ( v12 >= v1[24].Ptr )
          goto LABEL_20;
      }
      v11 = v12;
      v16 = 0;
    }
    else
    {
LABEL_20:
      v16 = -2147319765;
    }
    if ( v16 >= 0 && v11 != (void *)-1LL && v11 < v1[24].Ptr )
    {
      v17 = v1[23].Ptr;
      v18 = v17[(_QWORD)v11];
      if ( v18 )
      {
        v17[(_QWORD)v11] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      v19 = v1[24].Ptr;
      if ( v11 != v19 - 1 )
        memmove(
          (char *)v1[23].Ptr + 8 * (_QWORD)v11,
          (char *)v1[23].Ptr + 8 * (_QWORD)v11 + 8,
          8 * (v19 - (_BYTE *)v11) - 8);
      --v1[24].Ptr;
    }
    if ( v1 != (RTL_SRWLOCK *)-176LL )
      ReleaseSRWLockExclusive(v1 + 22);
    v7 = v59;
LABEL_32:
    v20 = v66;
    v77 = v66;
    if ( v66 )
      ((void (__fastcall *)(struct IObjectArray *))v66->lpVtbl->AddRef)(v66);
    CurrentThreadId = 0;
    v78 = 0;
    v21 = ((__int64 (__fastcall *)(struct IObjectArray *, int *))v20->lpVtbl->GetCount)(v20, &v78);
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xD,
        (unsigned int)"internal\\shell\\private\\inc\\objectarrayadapter.h",
        (const char *)(unsigned int)v21,
        cchValue);
    ObjectArrayAdapter<IApplicationViewChangeListener>::begin(&v77, &v61);
    ObjectArrayAdapter<IApplicationViewChangeListener>::end(&v77, &v91);
LABEL_37:
    LODWORD(v22) = v61;
    v23 = (__int64 *)v63;
    while ( 1 )
    {
LABEL_38:
      if ( (_DWORD)v22 == v91 && v23 == v93 )
      {
        v34 = v92;
        v1 = (RTL_SRWLOCK *)v69;
        if ( v92 )
        {
          v92 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
        }
        v35 = v62;
        if ( v62 )
        {
          v62 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
        }
        v36 = v77;
        if ( v77 )
        {
          v77 = 0LL;
          ((void (__fastcall *)(struct IObjectArray *))v36->lpVtbl->Release)(v36);
        }
        if ( v1[9].Ptr )
        {
          v37 = (__int64 *)v1[8].Ptr;
          v38 = v37[2];
          if ( v38 )
          {
            v37[2] = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16LL))(v38);
          }
          v39 = *v37;
          if ( *v37 )
          {
            *v37 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v39 + 16LL))(v39);
          }
          if ( v1[9].Ptr != (PVOID)1 )
            memmove(v1[8].Ptr, (char *)v1[8].Ptr + 32, 32 * ((__int64)v1[9].Ptr - 1));
          --v1[9].Ptr;
        }
        if ( v8 )
        {
          v86 = 0LL;
          ((void (__fastcall *)(struct IUnknown *))v8->Release)(v8);
        }
        if ( v6 )
        {
          v84 = 0LL;
          ((void (__fastcall *)(struct IUnknown *))v6->Release)(v6);
        }
        if ( !v1[9].Ptr )
          goto LABEL_157;
        goto LABEL_2;
      }
      ObjectArrayAdapter<IEnterpriseIdChangeNotification>::Iterator::operator*(&v61, &v80);
      v24 = v80;
      v25 = *(void **)(*(_QWORD *)v80 + 24LL);
      if ( v25 == &AgileApplicationViewChangeListenerConverter::OnApplicationViewChanged )
        break;
      v29 = ((__int64 (__fastcall *)(_DWORD *, struct IUnknown *, _QWORD, struct IUnknown *))v25)(v80, v6, v7, v8);
LABEL_77:
      if ( v29 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x132,
          (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanagervisibilitydebouncer.cpp",
          (const char *)(unsigned int)v29,
          cchValue);
      v80 = 0LL;
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v24 + 16LL))(v24);
      v22 = (unsigned int)(v61 + 1);
      LODWORD(v61) = v61 + 1;
      v31 = v62;
      if ( v62 )
      {
        v62 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
        v31 = v62;
        v22 = (unsigned int)v61;
      }
      v23 = (__int64 *)v63;
      if ( (unsigned int)v22 < *(_DWORD *)(v63 + 8) )
      {
        while ( 1 )
        {
          v32 = *v23;
          if ( v31 )
          {
            v62 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
            v22 = (unsigned int)v61;
          }
          v33 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v32 + 32LL))(
                  v32,
                  v22,
                  &GUID_727f9e97_76ee_497b_a942_b6371328485c,
                  &v62);
          if ( v33 >= 0 )
            goto LABEL_37;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x32,
            (unsigned int)"internal\\shell\\private\\inc\\objectarrayadapter.h",
            (const char *)(unsigned int)v33,
            cchValue);
          v22 = (unsigned int)(v61 + 1);
          LODWORD(v61) = v22;
          v23 = (__int64 *)v63;
          if ( (unsigned int)v22 >= *(_DWORD *)(v63 + 8) )
            goto LABEL_38;
          v31 = v62;
        }
      }
    }
    v89 = v80 + 10;
    v26 = v80[21];
    if ( v26 != 2 )
    {
      v27 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
      if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess )
        goto LABEL_52;
      if ( GetModuleFileNameW(0LL, Filename, 0x104u) )
      {
        if ( FindStringOrdinal(0x800000u, Filename, -1, L"\\EXPLORER.EXE", -1, 1) != -1 )
        {
          `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 2;
          goto LABEL_69;
        }
        `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 1;
      }
      else if ( `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess != 1 )
      {
        goto LABEL_69;
      }
      if ( v26 == 1 )
      {
        if ( (unsigned int)IsAppCompatModeEnabled(16LL) )
        {
          `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess = 2;
          goto LABEL_69;
        }
        v27 = `_ShouldCheckApartments'::`5'::s_tbEnforceForProcess;
LABEL_52:
        if ( v27 != 1 )
          goto LABEL_69;
      }
    }
    if ( v24[20] == -3 )
      goto LABEL_69;
    ApartmentType = CoGetApartmentType(&pAptType, &pAptQualifier);
    if ( ApartmentType >= 0 )
    {
      switch ( pAptType )
      {
        case APTTYPE_STA:
          goto LABEL_62;
        case APTTYPE_MTA:
          CurrentThreadId = 0;
          break;
        case APTTYPE_NA:
          CurrentThreadId = -1;
          break;
        case APTTYPE_MAINSTA:
LABEL_62:
          CurrentThreadId = GetCurrentThreadId();
          break;
      }
    }
    if ( ApartmentType >= 0 && CurrentThreadId != v24[20] )
      ApartmentType = -2147417842;
    if ( ApartmentType < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC8,
        (unsigned int)"internal\\Shell\\private\\inc\\cowthreadusedetection.h",
        (const char *)(unsigned int)ApartmentType,
        cchValue);
      CurrentThreadId = 0;
LABEL_71:
      v90 = ApartmentType;
      if ( ApartmentType < 0 )
      {
        v65 = 0LL;
        Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(&v65);
        v30 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(**((_QWORD **)v24 + 11) + 24LL))(
                *((_QWORD *)v24 + 11),
                &GUID_727f9e97_76ee_497b_a942_b6371328485c,
                &v65);
        v29 = v30;
        if ( v30 >= 0 )
        {
          v7 = v59;
          v29 = (*(__int64 (__fastcall **)(__int64, struct IUnknown *, _QWORD, struct IUnknown *))(*(_QWORD *)v65 + 24LL))(
                  v65,
                  v6,
                  v59,
                  v8);
          Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::InternalRelease(&v65);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4E4,
            (unsigned int)"internal\\sdk\\inc\\wil/com.h",
            (const char *)(unsigned int)v30,
            cchValue);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x8A,
            (unsigned int)"shell\\twinui\\appviewmanager\\lib\\notificationdispatcher.cpp",
            (const char *)(unsigned int)v29,
            cchValuea);
          Microsoft::WRL::ComPtr<IApplicationViewChangeListener>::~ComPtr<IApplicationViewChangeListener>(&v65);
          CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v89);
          v7 = v59;
        }
      }
      else
      {
        v7 = v59;
        v29 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknown *, _QWORD, struct IUnknown *))(**((_QWORD **)v24 + 12)
                                                                                              + 24LL))(
                *((_QWORD *)v24 + 12),
                v6,
                v59,
                v8);
        CThreadUseDetector::~CThreadUseDetector((CThreadUseDetector *)&v89);
      }
      goto LABEL_77;
    }
    CurrentThreadId = 0;
LABEL_69:
    ApartmentType = -2147417842;
    if ( TryEnterCriticalSection((LPCRITICAL_SECTION)v24 + 1) )
      ApartmentType = 0;
    goto LABEL_71;
  }
  if ( v1[21].Ptr )
  {
    CurrentThreadId = 0;
  }
  else
  {
    v40 = (_DWORD)v9 - TickCount64 + 50;
    v69 = (ApplicationViewManagerVisibilityDebouncer *)v1;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IProjectCharmSession,Microsoft::WRL::Details::InterfaceList<IDevicesCharmProjectionManagerEventHandler,Microsoft::WRL::Details::InterfaceList<IAvailableMiracastDeviceEnumeratorListener,Microsoft::WRL::Details::InterfaceList<IDeviceUninstallerListener,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(v1);
    v82 = v1;
    v83 = v1;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IApplicationViewVisibilityDebouncedNotificationServicePrivate,IApplicationViewVisibilityDebouncedNotificationService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IApplicationViewCollection,Microsoft::WRL::Details::InterfaceList<IApplicationViewCollectionTestHook,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v1);
    v41 = v1[21].Ptr;
    if ( v41 )
    {
      v1[21].Ptr = 0LL;
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v41 + 16LL))(v41);
    }
    v42 = *(_QWORD *)Windows::Internal::ComTaskPool::WrapWithTask<_lambda_5f803f865b4b07caa2d72f9fc7ffab60_>(&v76, &v82);
    v43 = GetCurrentThreadId();
    v45 = v43;
    v1[21].Ptr = 0LL;
    if ( !v42 )
    {
      CurrentThreadId = -2147024882;
      goto LABEL_142;
    }
    v98 = 0LL;
    if ( v40 )
    {
      v1[21].Ptr = 0LL;
      v46 = (__int64 **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CDelayedTaskLifetime>(&v75);
      v47 = 0LL;
      if ( &v81 != v46 )
      {
        v47 = *v46;
        *v46 = 0LL;
      }
      v81 = 0LL;
      v48 = v75;
      if ( v75 )
      {
        v75 = 0LL;
        (*(void (__fastcall **)(__int64 *))(*v48 + 16))(v48);
      }
      if ( !v47 )
      {
        CurrentThreadId = -2147024882;
        goto LABEL_142;
      }
      v60 = 0LL;
      v72 = 0LL;
      v49 = (char *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v50 = v49;
      v71 = v49;
      if ( !v49 )
      {
        Microsoft::WRL::Details::MakeAllocator<NotificationDispatcher>::~MakeAllocator<NotificationDispatcher>(&v71);
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CDelayedTask>::~ComPtr<Windows::Internal::ComTaskPool::CDelayedTask>(&v72);
        CurrentThreadId = -2147024882;
        goto LABEL_134;
      }
      *((_DWORD *)v49 + 3) = 1;
      *(_QWORD *)v49 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      *(_QWORD *)v50 = &Windows::Internal::ComTaskPool::CDelayedTask::`vftable';
      *((_QWORD *)v50 + 2) = 0LL;
      *((_QWORD *)v50 + 3) = 0LL;
      *((_QWORD *)v50 + 4) = 0LL;
      v72 = v50;
      v71 = 0LL;
      v51 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
      v52 = v51;
      if ( v51 )
      {
        *(_QWORD *)v51 = 0LL;
        v51[2] = v45;
        *((_QWORD *)v51 + 2) = v42;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 8LL))(v42);
        *((_QWORD *)v52 + 3) = 0LL;
      }
      else
      {
        v52 = 0LL;
      }
      *((_QWORD *)v50 + 3) = v52;
      if ( !v52 )
      {
        CurrentThreadId = -2147024882;
        goto LABEL_132;
      }
      Microsoft::WRL::ComPtr<IUnknown>::operator=(v50 + 32, v50);
      if ( CreateTimerQueueTimer(
             (PHANDLE)v50 + 2,
             0LL,
             Windows::Internal::ComTaskPool::CDelayedTask::s_TPWake,
             v50,
             v40,
             0,
             8u)
        || (CurrentThreadId = ResultFromKnownLastError(), CurrentThreadId >= 0) )
      {
        (*(void (__fastcall **)(char *))(*(_QWORD *)v50 + 8LL))(v50);
        v60 = (volatile int *)v50;
        (*(void (__fastcall **)(char *))(*(_QWORD *)v50 + 16LL))(v50);
        CurrentThreadId = 0;
      }
      else
      {
        v53 = *((_QWORD *)v50 + 4);
        if ( v53 )
        {
          *((_QWORD *)v50 + 4) = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v53 + 16LL))(v53);
        }
LABEL_132:
        Microsoft::WRL::Details::MakeAllocator<NotificationDispatcher>::~MakeAllocator<NotificationDispatcher>(&v71);
        Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CDelayedTask>::~ComPtr<Windows::Internal::ComTaskPool::CDelayedTask>(&v72);
      }
LABEL_134:
      v44 = v60;
      if ( (volatile int *)v47[2] != v60 )
      {
        if ( v60 )
        {
          (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v60 + 8LL))(v60);
          v44 = v60;
        }
        v54 = v47[2];
        v47[2] = (__int64)v60;
        if ( v54 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v54 + 16LL))(v54);
          v44 = v60;
        }
      }
      v1[21].Ptr = v47;
      if ( v44 )
        (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v44 + 16LL))(v44);
    }
    else
    {
      CurrentThreadId = Windows::Internal::ComTaskPool::s_QueuePoolTask(0, 0, v43, v42);
    }
LABEL_142:
    v55 = v76;
    if ( v76 )
    {
      v76 = 0LL;
      ((void (__fastcall *)(struct IUnknown **))(*v55)[2].__vftable)(v55);
    }
    if ( v83 )
    {
      v83 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IApplicationViewVisibilityDebouncedNotificationServicePrivate,IApplicationViewVisibilityDebouncedNotificationService,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IApplicationViewCollection,Microsoft::WRL::Details::InterfaceList<IApplicationViewCollectionTestHook,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
    }
    if ( CurrentThreadId < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x122,
        (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanagervisibilitydebouncer.cpp",
        (const char *)(unsigned int)CurrentThreadId,
        cchValue);
      Microsoft::WRL::ComPtr<ApplicationViewManagerVisibilityDebouncer>::InternalRelease(&v69);
      ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification::~ApplicationViewManagerNotification((ApplicationViewManagerVisibilityDebouncer::ApplicationViewManagerNotification *)&v84);
      goto LABEL_157;
    }
    CurrentThreadId = 0;
    v69 = 0LL;
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(
            (Microsoft::WRL::Details *)((char *)&v1[7].Ptr + 4),
            v44) )
    {
      (*((void (__fastcall **)(RTL_SRWLOCK *, __int64))v1->Ptr + 7))(v1, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    v6 = v73;
    v8 = v68;
  }
  if ( v8 )
  {
    v86 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v8->Release)(v8);
  }
  if ( v6 )
  {
    v84 = 0LL;
    ((void (__fastcall *)(struct IUnknown *))v6->Release)(v6);
  }
LABEL_157:
  v3 = v66;
LABEL_158:
  if ( v3 )
  {
    v74 = 0LL;
    ((void (__fastcall *)(struct IObjectArray *))v3->lpVtbl->Release)(v3);
  }
  return (unsigned int)CurrentThreadId;
}
