/*
 * XREFs of ?WatchCurrentThread@CLauncherTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1801A2EF0
 * Callers:
 *     ?_GetThumbnailAndIconExtractor@CAppsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180064A74 (-_GetThumbnailAndIconExtractor@CAppsFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PE.c)
 *     ?CreateViewObject@CAppsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180082E90 (-CreateViewObject@CAppsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumObjects@CAppsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x1803E96B0 (-EnumObjects@CAppsFolder@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?GetScopeAndSubQueries@CAppsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x1803E9A00 (-GetScopeAndSubQueries@CAppsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@.c)
 *     ?GetStartMenuAppItemsEnumerator@CAppsFolder@@QEAAJPEAPEAUIEnumObjects@@@Z @ 0x1803E9D48 (-GetStartMenuAppItemsEnumerator@CAppsFolder@@QEAAJPEAPEAUIEnumObjects@@@Z.c)
 *     ?Next@CAppsFolderEnumIDList@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x1803E9F80 (-Next@CAppsFolderEnumIDList@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z @ 0x1803EA570 (-Update@CAppsFolder@@UEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z.c)
 *     _lambda_99cf42b301cff40937a038d3e22f658a_::operator() @ 0x1803EC228 (_lambda_99cf42b301cff40937a038d3e22f658a_--operator().c)
 * Callees:
 *     ??1Completer@?$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ @ 0x180041E9C (--1Completer@-$static_lazy@VCommonStartTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x180080AF0 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     atexit @ 0x1801AB164 (atexit.c)
 */

__int64 __fastcall CLauncherTelemetry::WatchCurrentThread(__int64 a1, __int64 a2)
{
  struct wil::details::IFailureCallback *v4; // rdx
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  if ( (`CLauncherTelemetry::Instance'::`2'::`local static guard' & 1) == 0 )
  {
    `CLauncherTelemetry::Instance'::`2'::`local static guard' |= 1u;
    atexit(`CLauncherTelemetry::Instance'::`2'::`dynamic atexit destructor for 'wrapper'');
  }
  InitOnceBeginInitialize(&`CLauncherTelemetry::Instance'::`2'::wrapper, 0, &fPending, &Context);
  if ( fPending )
  {
    v7 = 0;
    Context = &qword_1807872F8;
    v6 = &`CLauncherTelemetry::Instance'::`2'::wrapper;
    qword_1807872F8 = (__int64)&CLauncherTelemetry::`vftable';
    wil::details::static_lazy<CommonStartTelemetry>::Completer::~Completer((__int64)&v6);
  }
  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  v4 = (struct wil::details::IFailureCallback *)Context;
  *(_BYTE *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 8) = a2;
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)(a1 + 32),
    v4,
    (struct wil::CallContextInfo *)a1,
    1);
  return a1;
}
