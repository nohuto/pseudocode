/*
 * XREFs of ?GetRelaunchProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAG111PEAH@Z @ 0x1800EEC90
 * Callers:
 *     ?GenerateShortcutFromWindowProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x180568080 (-GenerateShortcutFromWindowProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1Completer@?$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ @ 0x180087F78 (--1Completer@-$static_lazy@VAppResolverTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?_GetRelaunchPropertiesFromPropertyStore@CAppResolver@@AEAAJPEAUIPropertyStore@@PEAPEAG111PEAH@Z @ 0x1800EE9C0 (-_GetRelaunchPropertiesFromPropertyStore@CAppResolver@@AEAAJPEAUIPropertyStore@@PEAPEAG111PEAH@Z.c)
 *     DSA_Destroy @ 0x18010B030 (DSA_Destroy.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     atexit @ 0x1801A3770 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180269CE0 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::GetRelaunchProperties(
        CAppResolver *this,
        HWND a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4,
        unsigned __int16 **a5,
        unsigned __int16 **a6,
        int *a7)
{
  __int64 v10; // rdi
  DWORD CurrentThreadId; // ebx
  unsigned __int64 v12; // r8
  signed __int64 v13; // rcx
  signed __int64 *v14; // rdi
  HRESULT v15; // eax
  CAppResolver *v16; // rcx
  _BYTE *v17; // rdi
  int v18; // ebx
  __int64 (__fastcall *v19)(CWindowPropStore *, HWND); // rax
  int v20; // eax
  int RelaunchPropertiesFromPropertyStore; // eax
  char *v22; // rdi
  __int64 (__fastcall *v23)(CWindowPropStore *); // rax
  _QWORD *v24; // rcx
  _QWORD *v25; // rax
  struct _DSA *v27; // rcx
  __int64 v28; // rcx
  HANDLE v29; // rax
  HANDLE ProcessHeap; // rax
  _DWORD *v31; // rax
  signed __int64 v32; // rax
  int ppv; // [rsp+20h] [rbp-B1h]
  _RTL_RUN_ONCE *v34; // [rsp+48h] [rbp-89h] BYREF
  int v35; // [rsp+50h] [rbp-81h]
  LPVOID Context; // [rsp+58h] [rbp-79h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-71h] BYREF
  void *v38; // [rsp+68h] [rbp-69h] BYREF
  int v39; // [rsp+70h] [rbp-61h] BYREF
  BOOL fPending; // [rsp+74h] [rbp-5Dh] BYREF
  int v41; // [rsp+80h] [rbp-51h] BYREF
  const char *v42; // [rsp+88h] [rbp-49h]
  void *Block; // [rsp+90h] [rbp-41h]
  char v44; // [rsp+98h] [rbp-39h]
  _QWORD v45[2]; // [rsp+A0h] [rbp-31h] BYREF
  __int64 v46; // [rsp+B0h] [rbp-21h]
  DWORD v47; // [rsp+B8h] [rbp-19h]
  int *v48; // [rsp+C0h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+47h]

  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v34 = &`AppResolverTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1806BE0D0;
    v35 = 0;
    qword_1806BE0D0 = (__int64)&AppResolverTelemetry::`vftable';
    wil::details::static_lazy<AppResolverTelemetry>::Completer::~Completer((__int64)&v34);
  }
  v10 = wil::details::g_pThreadFailureCallbacks;
  v42 = "AppResolver_GetRelaunchPropertiesFromPropertyStore";
  v45[1] = Context;
  v48 = &v41;
  v44 = 0;
  v41 = 0;
  Block = 0LL;
  v45[0] = 0LL;
  v46 = 0LL;
  v47 = 0;
  if ( !wil::details::g_pThreadFailureCallbacks )
    goto LABEL_56;
  CurrentThreadId = GetCurrentThreadId();
  v12 = CurrentThreadId % 0xAuLL;
  v13 = *(_QWORD *)(v10 + 8 * v12);
  v14 = (signed __int64 *)(v10 + 8 * v12);
  if ( !v13 )
  {
LABEL_52:
    ProcessHeap = GetProcessHeap();
    v31 = HeapAlloc(ProcessHeap, 0, 0x18uLL);
    v13 = (signed __int64)v31;
    if ( v31 )
    {
      v31[2] = CurrentThreadId;
      *((_QWORD *)v31 + 2) = 0LL;
      *(_QWORD *)v31 = 0LL;
      _m_prefetchw(v14);
      do
      {
        v32 = *v14;
        *(_QWORD *)(v13 + 16) = *v14;
      }
      while ( v32 != _InterlockedCompareExchange64(v14, v13, v32) );
      goto LABEL_10;
    }
LABEL_56:
    v13 = 0LL;
    goto LABEL_10;
  }
  while ( *(_DWORD *)(v13 + 8) != CurrentThreadId )
  {
    v13 = *(_QWORD *)(v13 + 16);
    if ( !v13 )
      goto LABEL_52;
  }
LABEL_10:
  v45[0] = v13;
  if ( v13 )
  {
    v46 = *(_QWORD *)v13;
    *(_QWORD *)v13 = v45;
    v47 = GetCurrentThreadId();
  }
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( a6 )
    *a6 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  v38 = 0LL;
  v15 = SHCoCreateInstance(0LL, &CLSID_WindowPropStore, 0LL, &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc, &v38);
  v17 = v38;
  v18 = v15;
  if ( v15 >= 0 )
  {
    v16 = (CAppResolver *)CWindowPropStore::SetWindow;
    v19 = *(__int64 (__fastcall **)(CWindowPropStore *, HWND))(*(_QWORD *)v38 + 24LL);
    if ( v19 == CWindowPropStore::SetWindow )
    {
      v18 = -2147418113;
      if ( *((_QWORD *)v38 + 2) || (v18 = -2147024809, !a2) )
      {
LABEL_28:
        if ( v18 >= 0 )
        {
          v20 = (**(__int64 (__fastcall ***)(_BYTE *, GUID *, LPVOID *))v17)(
                  v17,
                  &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                  &lpMem);
          v17 = v38;
          v18 = v20;
        }
        goto LABEL_30;
      }
      *((_QWORD *)v38 + 2) = a2;
      if ( (unsigned int)GetWindowBand(a2, &v39) )
        v17[88] = (unsigned int)(v39 - 1) <= 1;
      v18 = 0;
    }
    else
    {
      v18 = v19((CWindowPropStore *)v38, a2);
    }
    v17 = v38;
    goto LABEL_28;
  }
LABEL_30:
  if ( v17 )
    (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)v17 + 16LL))(v17);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x80C,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v18);
  }
  else
  {
    RelaunchPropertiesFromPropertyStore = CAppResolver::_GetRelaunchPropertiesFromPropertyStore(
                                            v16,
                                            (struct IPropertyStore *)lpMem,
                                            a3,
                                            a4,
                                            a5,
                                            a6,
                                            a7);
    v18 = RelaunchPropertiesFromPropertyStore;
    if ( RelaunchPropertiesFromPropertyStore < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x80F,
        (__int64)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)RelaunchPropertiesFromPropertyStore);
    v22 = (char *)lpMem;
    v23 = *(__int64 (__fastcall **)(CWindowPropStore *))(*(_QWORD *)lpMem + 16LL);
    if ( v23 == CWindowPropStore::Release )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem + 4, 0xFFFFFFFF) == 1 )
      {
        *(_QWORD *)v22 = &CWindowPropStore::`vftable'{for `IPropertyStore'};
        *((_QWORD *)v22 + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
        DeleteCriticalSection((LPCRITICAL_SECTION)(v22 + 56));
        v27 = (struct _DSA *)*((_QWORD *)v22 + 6);
        if ( v27 )
        {
          DSA_Destroy(v27);
          *((_QWORD *)v22 + 6) = 0LL;
        }
        v28 = *((_QWORD *)v22 + 5);
        if ( v28 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        v29 = GetProcessHeap();
        HeapFree(v29, 0, v22);
      }
    }
    else
    {
      v23((CWindowPropStore *)lpMem);
    }
  }
  if ( v47 )
  {
    if ( v47 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3AF,
        (unsigned int)"internal\\sdk\\inc\\wil/result.h",
        (const char *)0x8007029CLL,
        ppv);
    v24 = (_QWORD *)v45[0];
    v47 = 0;
    v25 = *(_QWORD **)v45[0];
    if ( *(_QWORD *)v45[0] )
    {
      while ( v25 != v45 )
      {
        v24 = v25 + 2;
        v45[0] = v25 + 2;
        v25 = (_QWORD *)v25[2];
        if ( !v25 )
          goto LABEL_43;
      }
      *v24 = v46;
    }
LABEL_43:
    v45[0] = 0LL;
  }
  if ( v44 )
    free(Block);
  return (unsigned int)v18;
}
