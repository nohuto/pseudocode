/*
 * XREFs of ?GetPropertyStore@CAppsFolderPropertyStoreFactory@@UEAAJW4GETPROPERTYSTOREFLAGS@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18006DFF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1Completer@?$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ @ 0x180041E9C (--1Completer@-$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180080C10 (-CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUI.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180082FB0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

__int64 __fastcall CAppsFolderPropertyStoreFactory::GetPropertyStore(
        CAppsFolderPropertyStoreFactory *this,
        enum GETPROPERTYSTOREFLAGS a2,
        struct IUnknown *a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int v5; // ebx
  char v7; // di
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *Local; // rcx
  int v12; // eax
  int MergedPropertyStore; // eax
  unsigned int v14; // ebx
  int v16; // [rsp+28h] [rbp-41h]
  LPVOID Context; // [rsp+38h] [rbp-31h] BYREF
  _RTL_RUN_ONCE *v18; // [rsp+40h] [rbp-29h] BYREF
  int v19; // [rsp+48h] [rbp-21h]
  int v20; // [rsp+58h] [rbp-11h] BYREF
  const char *v21; // [rsp+60h] [rbp-9h]
  __int64 v22; // [rsp+68h] [rbp-1h]
  char v23; // [rsp+70h] [rbp+7h]
  _QWORD v24[2]; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+88h] [rbp+1Fh]
  DWORD CurrentThreadId; // [rsp+90h] [rbp+27h]
  int *v27; // [rsp+98h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+57h]
  BOOL fPending; // [rsp+D0h] [rbp+67h] BYREF

  v5 = 1;
  v7 = a2;
  if ( (`CLauncherTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CLauncherTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CLauncherTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CLauncherTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v19 = 0;
    Context = &qword_1807872F8;
    v18 = &`CLauncherTelemetry::Instance'::`2'::wrapper;
    qword_1807872F8 = (__int64)&CLauncherTelemetry::`vftable';
    wil::details::static_lazy<CommonStartTelemetry>::Completer::~Completer((__int64)&v18);
  }
  v20 = 0;
  v22 = 0LL;
  v24[0] = 0LL;
  v25 = 0LL;
  CurrentThreadId = 0;
  v21 = "AppsFolder_GetPropertyStore";
  v24[1] = Context;
  v27 = &v20;
  v23 = 0;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    LOBYTE(v9) = 1;
    Local = (__int64 *)wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
                         v10,
                         v9);
  }
  else
  {
    Local = 0LL;
  }
  v24[0] = Local;
  if ( Local )
  {
    v25 = *Local;
    *Local = (__int64)v24;
    CurrentThreadId = GetCurrentThreadId();
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppsFolder_GetPropertyStore_Start);
  v12 = (int)a5;
  *a5 = 0LL;
  if ( (v7 & 2) != 0 )
  {
    v14 = -2147024891;
  }
  else
  {
    v16 = v12;
    if ( (v7 & 8) == 0 )
      v5 = 9;
    MergedPropertyStore = CAppsFolder::CreateMergedPropertyStore(*((_QWORD *)this + 2), *((_QWORD *)this + 3), v5, a4);
    v14 = MergedPropertyStore;
    if ( MergedPropertyStore < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x44E,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)MergedPropertyStore,
        v16);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppsFolder_GetPropertyStore_Stop);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v20);
  return v14;
}
