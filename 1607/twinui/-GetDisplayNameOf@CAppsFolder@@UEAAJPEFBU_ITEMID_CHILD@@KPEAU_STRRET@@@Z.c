/*
 * XREFs of ?GetDisplayNameOf@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180081CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1Completer@?$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ @ 0x180041E9C (--1Completer@-$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180082FB0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

__int64 __fastcall CAppsFolder::GetDisplayNameOf(
        CAppsFolder *this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 *Local; // rcx
  __int64 v10; // rdx
  HRESULT v11; // ebx
  __int64 v13; // rdx
  __int64 v14; // rdx
  LPVOID Context; // [rsp+20h] [rbp-29h] BYREF
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-21h] BYREF
  int v17; // [rsp+40h] [rbp-9h] BYREF
  const char *v18; // [rsp+48h] [rbp-1h]
  __int64 v19; // [rsp+50h] [rbp+7h]
  char v20; // [rsp+58h] [rbp+Fh]
  _QWORD v21[2]; // [rsp+60h] [rbp+17h] BYREF
  __int64 v22; // [rsp+70h] [rbp+27h]
  DWORD CurrentThreadId; // [rsp+78h] [rbp+2Fh]
  int *v24; // [rsp+80h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  BOOL fPending; // [rsp+C8h] [rbp+7Fh] BYREF

  if ( (`CLauncherTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CLauncherTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CLauncherTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CLauncherTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    *(_QWORD *)&ppropvar.vt = &`CLauncherTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1807872F8;
    ppropvar.lVal = 0;
    qword_1807872F8 = (__int64)&CLauncherTelemetry::`vftable';
    wil::details::static_lazy<CommonStartTelemetry>::Completer::~Completer((__int64)&ppropvar);
  }
  v18 = "AppsFolder_GetDisplayNameOf";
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
  if ( !a4 )
  {
    v11 = -2147467261;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x204,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)0x80004003LL,
      (int)Context);
    goto LABEL_26;
  }
  a4->pOleStr = 0LL;
  if ( (a3 & 0x8000) == 0 )
  {
    if ( a2
      && *(_WORD *)a2 >= 0x16u
      && *(_DWORD *)((char *)a2 + 6) == 1397772353
      && (v13 = *((unsigned __int16 *)a2 + 5), *(unsigned __int16 *)a2 >= (unsigned __int64)(v13 + 22))
      && a2 != (const struct _ITEMID_CHILD *)-14LL
      && *(_DWORD *)((char *)a2 + 14) == 3 )
    {
      v11 = -2147024809;
      memset(&ppropvar, 0, sizeof(ppropvar));
      if ( (_WORD)v13 )
      {
        if ( a2 != (const struct _ITEMID_CHILD *)-22LL )
        {
          v11 = PSGetPropertyFromPropertyStorage(
                  (const struct _ITEMID_CHILD *)((char *)a2 + 22),
                  v13,
                  &PKEY_ItemNameDisplay,
                  &ppropvar);
          if ( v11 >= 0 && !ppropvar.vt )
            v11 = -2147023288;
        }
      }
      if ( v11 >= 0 )
        v11 = PropVariantToStringAlloc(&ppropvar, &a4->pOleStr);
      PropVariantClear(&ppropvar);
      if ( v11 >= 0 )
        goto LABEL_25;
    }
    else
    {
      v11 = -2147024809;
    }
    v14 = 526LL;
LABEL_48:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)v11,
      (int)Context);
    goto LABEL_26;
  }
  if ( !a2
    || *(_WORD *)a2 < 0x16u
    || *(_DWORD *)((char *)a2 + 6) != 1397772353
    || (v10 = *((unsigned __int16 *)a2 + 5), *(unsigned __int16 *)a2 < (unsigned __int64)(v10 + 22))
    || a2 == (const struct _ITEMID_CHILD *)-14LL
    || *(_DWORD *)((char *)a2 + 14) != 3 )
  {
    v11 = -2147024809;
LABEL_45:
    v14 = 522LL;
    goto LABEL_48;
  }
  v11 = -2147024809;
  memset(&ppropvar, 0, sizeof(ppropvar));
  if ( (_WORD)v10 )
  {
    if ( a2 != (const struct _ITEMID_CHILD *)-22LL )
    {
      v11 = PSGetPropertyFromPropertyStorage(
              (const struct _ITEMID_CHILD *)((char *)a2 + 22),
              v10,
              &PKEY_AppUserModel_ID,
              &ppropvar);
      if ( v11 >= 0 && !ppropvar.vt )
        v11 = -2147023288;
    }
  }
  if ( v11 >= 0 )
    v11 = PropVariantToStringAlloc(&ppropvar, &a4->pOleStr);
  PropVariantClear(&ppropvar);
  if ( v11 < 0 )
    goto LABEL_45;
LABEL_25:
  a4->uType = 0;
LABEL_26:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v17);
  return (unsigned int)v11;
}
