/*
 * XREFs of ?GetRelaunchProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAG111PEAH@Z @ 0x1800F4B60
 * Callers:
 *     ?GenerateShortcutFromWindowProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAUIShellItem@@@Z @ 0x180594240 (-GenerateShortcutFromWindowProperties@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x1800C2C00 (DSA_Destroy.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetRelaunchPropertiesFromPropertyStore@CAppResolver@@AEAAJPEAUIPropertyStore@@PEAPEAG111PEAH@Z @ 0x1800F4FB0 (-_GetRelaunchPropertiesFromPropertyStore@CAppResolver@@AEAAJPEAUIPropertyStore@@PEAPEAG111PEAH@Z.c)
 *     ?Create@AppResolverTelemetry@@IEAAXXZ @ 0x180113194 (-Create@AppResolverTelemetry@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     atexit @ 0x18016635C (atexit.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18022940C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18028DF8C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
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
  unsigned __int16 **v8; // rdi
  __int64 v11; // rbx
  DWORD CurrentThreadId; // edi
  unsigned __int64 v13; // r8
  _QWORD *v14; // rcx
  signed __int64 *v15; // rbx
  signed __int64 v16; // rax
  HRESULT Instance; // eax
  CAppResolver *v18; // rcx
  CWindowPropStore *v19; // rsi
  int v20; // edi
  __int64 (__fastcall *v21)(CWindowPropStore *__hidden, HWND); // rbx
  int v22; // eax
  int RelaunchPropertiesFromPropertyStore; // eax
  char *v24; // rsi
  unsigned int (__fastcall *v25)(CWindowPropStore *__hidden); // rbx
  struct _DSA *v26; // rcx
  __int64 v27; // r14
  HANDLE ProcessHeap; // rax
  _QWORD *v29; // rdx
  _QWORD *v30; // rax
  int ppv; // [rsp+20h] [rbp-A1h]
  int ppva; // [rsp+20h] [rbp-A1h]
  LPVOID Context; // [rsp+50h] [rbp-71h] BYREF
  LPVOID lpMem; // [rsp+58h] [rbp-69h] BYREF
  BOOL SecuritySet[2]; // [rsp+60h] [rbp-61h] BYREF
  int v37; // [rsp+68h] [rbp-59h] BYREF
  BOOL fPending; // [rsp+6Ch] [rbp-55h] BYREF
  int v39; // [rsp+70h] [rbp-51h] BYREF
  const char *v40; // [rsp+78h] [rbp-49h]
  void *Block; // [rsp+80h] [rbp-41h]
  char v42; // [rsp+88h] [rbp-39h]
  _QWORD v43[2]; // [rsp+90h] [rbp-31h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-21h]
  DWORD v45; // [rsp+A8h] [rbp-19h]
  int *v46; // [rsp+B0h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v8 = a6;
  if ( (`AppResolverTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `AppResolverTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`AppResolverTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    Context = &qword_18070CCC8;
    qword_18070CCC8 = &Shell32Logging::`vftable';
    AppResolverTelemetry::Create((AppResolverTelemetry *)&qword_18070CCC8);
    InitOnceComplete(&`AppResolverTelemetry::Instance'::`2'::wrapper, 0, &qword_18070CCC8);
  }
  v11 = wil::details::g_pThreadFailureCallbacks;
  v40 = "AppResolver_GetRelaunchPropertiesFromPropertyStore";
  v43[1] = Context;
  v46 = &v39;
  v42 = 0;
  v39 = 0;
  Block = 0LL;
  v43[0] = 0LL;
  v44 = 0LL;
  v45 = 0;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    CurrentThreadId = GetCurrentThreadId();
    v13 = CurrentThreadId % 0x14uLL;
    v14 = *(_QWORD **)(v11 + 8 * v13);
    v15 = (signed __int64 *)(v11 + 8 * v13);
    if ( v14 )
    {
      while ( *((_DWORD *)v14 + 2) != CurrentThreadId )
      {
        v14 = (_QWORD *)v14[2];
        if ( !v14 )
          goto LABEL_9;
      }
      goto LABEL_12;
    }
LABEL_9:
    v14 = malloc(0x18uLL);
    if ( v14 )
    {
      *v14 = 0LL;
      *((_DWORD *)v14 + 2) = CurrentThreadId;
      v14[2] = 0LL;
      _m_prefetchw(v15);
      do
      {
        v16 = *v15;
        v14[2] = *v15;
      }
      while ( v16 != _InterlockedCompareExchange64(v15, (signed __int64)v14, v16) );
LABEL_12:
      v8 = a6;
      goto LABEL_15;
    }
    v8 = a6;
  }
  v14 = 0LL;
LABEL_15:
  v43[0] = v14;
  if ( v14 )
  {
    v44 = *v14;
    *v14 = v43;
    v45 = GetCurrentThreadId();
  }
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( v8 )
    *v8 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_WindowPropStore,
               0LL,
               &GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc,
               (void **)SecuritySet);
  v19 = *(CWindowPropStore **)SecuritySet;
  v20 = Instance;
  if ( Instance >= 0 )
  {
    v21 = *(__int64 (__fastcall **)(CWindowPropStore *__hidden, HWND))(**(_QWORD **)SecuritySet + 24LL);
    if ( v21 == CWindowPropStore::SetWindow )
    {
      v20 = -2147418113;
      if ( *(_QWORD *)(*(_QWORD *)SecuritySet + 16LL) || (v20 = -2147024809, !a2) )
      {
LABEL_34:
        if ( v20 >= 0 )
        {
          v22 = (**(__int64 (__fastcall ***)(CWindowPropStore *, GUID *, LPVOID *))v19)(
                  v19,
                  &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                  &lpMem);
          v19 = *(CWindowPropStore **)SecuritySet;
          v20 = v22;
        }
        goto LABEL_36;
      }
      *(_QWORD *)(*(_QWORD *)SecuritySet + 16LL) = a2;
      if ( (unsigned int)GetWindowBand(a2, &v37) )
      {
        LOBYTE(v18) = (unsigned int)(v37 - 1) <= 1;
        *((_BYTE *)v19 + 88) = (_BYTE)v18;
      }
      v20 = 0;
    }
    else
    {
      v20 = v21(*(CWindowPropStore **)SecuritySet, a2);
    }
    v19 = *(CWindowPropStore **)SecuritySet;
    goto LABEL_34;
  }
LABEL_36:
  if ( v19 )
    (*(void (__fastcall **)(CWindowPropStore *))(*(_QWORD *)v19 + 16LL))(v19);
  if ( v20 >= 0 )
  {
    RelaunchPropertiesFromPropertyStore = CAppResolver::_GetRelaunchPropertiesFromPropertyStore(
                                            v18,
                                            (struct IPropertyStore *)lpMem,
                                            a3,
                                            a4,
                                            a5,
                                            a6,
                                            a7);
    v20 = RelaunchPropertiesFromPropertyStore;
    if ( RelaunchPropertiesFromPropertyStore < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8F8,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)RelaunchPropertiesFromPropertyStore,
        ppva);
    v24 = (char *)lpMem;
    v25 = *(unsigned int (__fastcall **)(CWindowPropStore *__hidden))(*(_QWORD *)lpMem + 16LL);
    if ( v25 == CWindowPropStore::Release )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem + 4, 0xFFFFFFFF) == 1 )
      {
        *(_QWORD *)v24 = &CWindowPropStore::`vftable'{for `IPropertyStore'};
        *((_QWORD *)v24 + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
        DeleteCriticalSection((LPCRITICAL_SECTION)(v24 + 56));
        v26 = (struct _DSA *)*((_QWORD *)v24 + 6);
        if ( v26 )
        {
          DSA_Destroy(v26);
          *((_QWORD *)v24 + 6) = 0LL;
        }
        v27 = *((_QWORD *)v24 + 5);
        if ( v27 )
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v27 + 16LL))(*((_QWORD *)v24 + 5));
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v24);
      }
    }
    else
    {
      v25((CWindowPropStore *)lpMem);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8F5,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v20,
      ppv);
  }
  if ( v45 )
  {
    if ( v45 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x779,
        (unsigned int)"internal\\sdk\\inc\\wil\\result.h",
        (const char *)0x8007029CLL,
        ppva);
    v29 = (_QWORD *)v43[0];
    v45 = 0;
    v30 = *(_QWORD **)v43[0];
    if ( *(_QWORD *)v43[0] )
    {
      while ( v30 != v43 )
      {
        v29 = v30 + 2;
        v43[0] = v30 + 2;
        v30 = (_QWORD *)v30[2];
        if ( !v30 )
          goto LABEL_58;
      }
      *v29 = v44;
    }
LABEL_58:
    v43[0] = 0LL;
  }
  if ( v42 )
    free(Block);
  return (unsigned int)v20;
}
