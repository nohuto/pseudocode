/*
 * XREFs of ?GetUIObjectOf@CAppsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180081A50
 * Callers:
 *     <none>
 * Callees:
 *     ??1Completer@?$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ @ 0x180041E9C (--1Completer@-$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ?_GetThumbnailAndIconExtractor@CAppsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180064A74 (-_GetThumbnailAndIconExtractor@CAppsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PE.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A30 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180083070 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AssocCreateItem@?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180157FE0 (-_AssocCreateItem@-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@IEAAJPEFBU_ITEMID_CHILD@.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

__int64 __fastcall CAppsFolder::GetUIObjectOf(
        IShellFolder *psfParent,
        HWND a2,
        UINT a3,
        LPCITEMIDLIST *a4,
        const struct _GUID *a5,
        unsigned int *a6,
        void **ppv)
{
  __int64 v11; // rdx
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int Item; // eax
  __int64 v20; // rdx
  int riid; // [rsp+28h] [rbp-A1h]
  BOOL fPending[2]; // [rsp+38h] [rbp-91h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-89h] BYREF
  _RTL_RUN_ONCE *v24; // [rsp+48h] [rbp-81h] BYREF
  int v25; // [rsp+50h] [rbp-79h]
  int v26; // [rsp+58h] [rbp-71h] BYREF
  const char *v27; // [rsp+60h] [rbp-69h]
  __int64 v28; // [rsp+68h] [rbp-61h]
  char v29; // [rsp+70h] [rbp-59h]
  _QWORD v30[3]; // [rsp+78h] [rbp-51h] BYREF
  int v31; // [rsp+90h] [rbp-39h]
  int *v32; // [rsp+98h] [rbp-31h]
  DEFCONTEXTMENU pdcm; // [rsp+A8h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+47h]

  if ( (`CLauncherTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CLauncherTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CLauncherTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CLauncherTelemetry::Instance'::`2'::wrapper, 0, fPending, &Context);
  if ( fPending[0] )
  {
    v24 = &`CLauncherTelemetry::Instance'::`2'::wrapper;
    Context = &qword_1807872F8;
    v25 = 0;
    qword_1807872F8 = (__int64)&CLauncherTelemetry::`vftable';
    wil::details::static_lazy<CommonStartTelemetry>::Completer::~Completer((__int64)&v24);
  }
  v29 = 0;
  v27 = "AppsFolder_GetUIObjectOf";
  v30[1] = Context;
  v32 = &v26;
  v26 = 0;
  v28 = 0LL;
  v30[0] = 0LL;
  v30[2] = 0LL;
  v31 = 0;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v30, v11);
  v12 = -2147467262;
  *ppv = 0LL;
  v13 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    v13 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IDataObject.Data4;
  if ( !v13 )
  {
    Item = SHCreateDataObject((LPCITEMIDLIST)psfParent[8].lpVtbl, a3, a4, 0LL, a5, ppv);
    v12 = Item;
    if ( Item >= 0 )
      goto LABEL_20;
    v20 = 420LL;
LABEL_29:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp",
      (const char *)(unsigned int)Item,
      riid);
    goto LABEL_20;
  }
  v14 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
    v14 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
  if ( !v14 )
  {
    pdcm.hwnd = a2;
    pdcm.pcmcb = 0LL;
    pdcm.pidlFolder = 0LL;
    pdcm.psf = psfParent;
    pdcm.cidl = a3;
    pdcm.apidl = a4;
    pdcm.punkAssociationInfo = 0LL;
    pdcm.cKeys = 0;
    pdcm.aKeys = 0LL;
    Item = SHCreateDefaultContextMenu(&pdcm, a5, ppv);
    v12 = Item;
    if ( Item >= 0 )
      goto LABEL_20;
    v20 = 425LL;
    goto LABEL_29;
  }
  v15 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IQueryAssociations.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IQueryAssociations.Data1 )
    v15 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IQueryAssociations.Data4;
  if ( !v15 )
  {
    Item = CAppShellFolderBase<CAppsFolderItemIDFactory,3>::_AssocCreateItem(0LL, *a4, a5, ppv);
    v12 = Item;
    if ( Item >= 0 )
      goto LABEL_20;
    v20 = 429LL;
    goto LABEL_29;
  }
  v16 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
    v16 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
  if ( !v16 )
    goto LABEL_32;
  v17 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IExtractImage.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IExtractImage.Data1 )
    v17 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IExtractImage.Data4;
  if ( !v17 )
  {
LABEL_32:
    Item = CAppsFolder::_GetThumbnailAndIconExtractor(psfParent, *a4, 0LL, a5, ppv);
    v12 = Item;
    if ( Item < 0 )
    {
      v20 = 433LL;
      goto LABEL_29;
    }
  }
LABEL_20:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)&v26);
  return v12;
}
