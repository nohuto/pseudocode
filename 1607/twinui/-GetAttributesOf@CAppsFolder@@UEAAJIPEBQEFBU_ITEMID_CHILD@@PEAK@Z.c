/*
 * XREFs of ?GetAttributesOf@CAppsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180082CC0
 * Callers:
 *     ?ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1800823E0 (-ParseDisplayName@CAppsFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIV.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ @ 0x180041E9C (--1Completer@-$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180082FB0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

__int64 __fastcall CAppsFolder::GetAttributesOf(
        CAppsFolder *this,
        int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *Local; // rcx
  unsigned int v10; // ebx
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rax
  LPVOID Context; // [rsp+20h] [rbp-88h] BYREF
  _RTL_RUN_ONCE *v15; // [rsp+28h] [rbp-80h] BYREF
  int v16; // [rsp+30h] [rbp-78h]
  int v17; // [rsp+40h] [rbp-68h] BYREF
  const char *v18; // [rsp+48h] [rbp-60h]
  __int64 v19; // [rsp+50h] [rbp-58h]
  char v20; // [rsp+58h] [rbp-50h]
  _QWORD v21[2]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v22; // [rsp+70h] [rbp-38h]
  DWORD CurrentThreadId; // [rsp+78h] [rbp-30h]
  int *v24; // [rsp+80h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  BOOL fPending; // [rsp+B8h] [rbp+10h] BYREF

  if ( (`CLauncherTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CLauncherTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CLauncherTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CLauncherTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v15 = &`CLauncherTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1807872F8;
    v16 = 0;
    qword_1807872F8 = (__int64)&CLauncherTelemetry::`vftable';
    wil::details::static_lazy<CommonStartTelemetry>::Completer::~Completer((__int64)&v15);
  }
  v18 = "AppsFolder_GetAttributesOf";
  v21[1] = Context;
  v24 = &v17;
  v20 = 0;
  v17 = 0;
  v19 = 0LL;
  v21[0] = 0LL;
  v22 = 0LL;
  CurrentThreadId = 0;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    LOBYTE(v7) = 1;
    Local = (__int64 *)wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
                         v8,
                         v7);
  }
  else
  {
    Local = 0LL;
  }
  v21[0] = Local;
  if ( Local )
  {
    v22 = *Local;
    *Local = (__int64)v21;
    CurrentThreadId = GetCurrentThreadId();
  }
  v10 = -2147024809;
  if ( a2 == 1 )
  {
    v11 = (unsigned __int16 *)*a3;
    if ( *a3
      && *v11 >= 0x16u
      && *(_DWORD *)(v11 + 3) == 1397772353
      && *v11 >= (unsigned __int64)v11[5] + 22
      && (v12 = v11 + 7) != 0LL )
    {
      v10 = 0;
      if ( *((_DWORD *)v12 + 1) == 2 )
        *a4 &= 0x20000000u;
      else
        *a4 &= 4u;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x171,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)0x80070057LL,
        (int)Context);
    }
  }
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v17);
  return v10;
}
