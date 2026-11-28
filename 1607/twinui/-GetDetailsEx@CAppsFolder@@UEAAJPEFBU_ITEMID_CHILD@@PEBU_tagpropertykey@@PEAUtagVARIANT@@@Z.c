/*
 * XREFs of ?GetDetailsEx@CAppsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1800817D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1Completer@?$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ @ 0x180041E9C (--1Completer@-$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ.c)
 *     TemplateEventDescriptor @ 0x18006E168 (TemplateEventDescriptor.c)
 *     ?CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180080C10 (-CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUI.c)
 *     ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z @ 0x180082FB0 (-GetLocal@-$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QE.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E991C (-GetPropertyStorageFromIDList@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATI.c)
 */

__int64 __fastcall CAppsFolder::GetDetailsEx(
        CAppsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 *Local; // rcx
  PROPERTYKEY **v11; // rax
  int v12; // esi
  int v13; // edx
  PROPERTYKEY *v14; // rcx
  int v15; // ebx
  __int64 v17; // r9
  __int64 v18; // rdx
  int PropertyStorageFromIDList; // eax
  __int64 v20; // rdx
  int v21; // eax
  HRESULT v22; // eax
  void *v23; // rcx
  int v24; // [rsp+20h] [rbp-49h]
  LPVOID Context; // [rsp+30h] [rbp-39h] BYREF
  PROPVARIANT pPropVar; // [rsp+38h] [rbp-31h] BYREF
  int v27; // [rsp+50h] [rbp-19h] BYREF
  const char *v28; // [rsp+58h] [rbp-11h]
  __int64 v29; // [rsp+60h] [rbp-9h]
  char v30; // [rsp+68h] [rbp-1h]
  _QWORD v31[2]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v32; // [rsp+80h] [rbp+17h]
  DWORD CurrentThreadId; // [rsp+88h] [rbp+1Fh]
  int *v34; // [rsp+90h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  void *fPending; // [rsp+D8h] [rbp+6Fh] BYREF

  if ( (`CLauncherTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CLauncherTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CLauncherTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CLauncherTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&fPending, &Context);
  if ( (_DWORD)fPending )
  {
    *(_QWORD *)&pPropVar.vt = &`CLauncherTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1807872F8;
    pPropVar.lVal = 0;
    qword_1807872F8 = (__int64)&CLauncherTelemetry::`vftable';
    wil::details::static_lazy<CommonStartTelemetry>::Completer::~Completer((__int64)&pPropVar);
  }
  v28 = "AppsFolder_GetDetailsEx";
  v31[1] = Context;
  v34 = &v27;
  v30 = 0;
  v27 = 0;
  v29 = 0LL;
  v31[0] = 0LL;
  v32 = 0LL;
  CurrentThreadId = 0;
  if ( wil::details::g_pThreadFailureCallbacks )
  {
    LOBYTE(v8) = 1;
    Local = (__int64 *)wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
                         v9,
                         v8);
  }
  else
  {
    Local = 0LL;
  }
  v31[0] = Local;
  if ( Local )
  {
    v32 = *Local;
    *Local = (__int64)v31;
    CurrentThreadId = GetCurrentThreadId();
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppsFolder_GetDetailsEx_Start);
  VariantInit(a4);
  if ( !a2
    || *(_WORD *)a2 < 0x16u
    || *(_DWORD *)((char *)a2 + 6) != 1397772353
    || *(unsigned __int16 *)a2 < (unsigned __int64)*((unsigned __int16 *)a2 + 5) + 22
    || a2 == (const struct _ITEMID_CHILD *)-14LL
    || *(_DWORD *)((char *)a2 + 14) != 3 )
  {
    v15 = -2147024809;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x266,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)0x80070057LL,
      v24);
    goto LABEL_22;
  }
  v11 = &off_1805F5490;
  v12 = 0;
  v13 = 0;
  while ( 1 )
  {
    v14 = *v11;
    if ( (*v11)->pid == a3->pid )
    {
      v17 = *(_QWORD *)&v14->fmtid.Data1 - *(_QWORD *)&a3->fmtid.Data1;
      if ( *(_QWORD *)&v14->fmtid.Data1 == *(_QWORD *)&a3->fmtid.Data1 )
        v17 = *(_QWORD *)v14->fmtid.Data4 - *(_QWORD *)a3->fmtid.Data4;
      if ( !v17 )
        break;
    }
    ++v13;
    v11 += 2;
    if ( (unsigned __int64)v13 >= 0x23 )
      goto LABEL_20;
  }
  v12 = *((_DWORD *)&off_1805F5490 + 4 * v13 + 2);
LABEL_20:
  fPending = 0LL;
  if ( !v12 )
  {
    v15 = -2147023728;
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&fPending);
  if ( v12 == 1 )
  {
    PropertyStorageFromIDList = CItemIDFactory<APPITEM,1397772353>::GetPropertyStorageFromIDList(a2, v18, &fPending);
    v15 = PropertyStorageFromIDList;
    if ( PropertyStorageFromIDList < 0 )
    {
      v20 = 625LL;
LABEL_35:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v20,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)PropertyStorageFromIDList,
        v24);
    }
  }
  else
  {
    PropertyStorageFromIDList = CAppsFolder::CreateMergedPropertyStore(
                                  this,
                                  (unsigned __int16 *)a2,
                                  v12,
                                  &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                  &fPending);
    v15 = PropertyStorageFromIDList;
    if ( PropertyStorageFromIDList < 0 )
    {
      v20 = 629LL;
      goto LABEL_35;
    }
  }
  if ( v15 >= 0 )
  {
    memset(&pPropVar, 0, sizeof(pPropVar));
    v21 = (*(__int64 (__fastcall **)(void *, const struct _tagpropertykey *, PROPVARIANT *))(*(_QWORD *)fPending + 40LL))(
            fPending,
            a3,
            &pPropVar);
    v15 = v21;
    if ( v21 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x27B,
        (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
        (const char *)(unsigned int)v21,
        v24);
    if ( v15 >= 0 )
    {
      if ( pPropVar.vt )
      {
        v22 = PropVariantToVariant(&pPropVar, a4);
        v15 = v22;
        if ( v22 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x280,
            (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
            (const char *)(unsigned int)v22,
            v24);
      }
      else
      {
        v15 = -2147023728;
      }
    }
    PropVariantClear(&pPropVar);
  }
  v23 = fPending;
  if ( fPending )
  {
    fPending = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 16LL))(v23);
  }
LABEL_22:
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &AppsFolder_GetDetailsEx_Stop);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v27);
  return (unsigned int)v15;
}
