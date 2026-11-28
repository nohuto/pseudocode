/*
 * XREFs of ?QueryService@CSourceViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804D1070
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSourceViewSizePreference::QueryService(
        CSourceViewSizePreference *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  __int64 v5; // rax
  __int64 v8; // rax
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  unsigned int Service; // ebx
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+20h] [rbp-18h] BYREF

  v5 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_LaunchSourceViewSizePreference.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_LaunchSourceViewSizePreference.Revision )
    v5 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_LaunchSourceViewSizePreference.SubAuthority;
  if ( !v5 )
    return (**(unsigned int (__fastcall ***)(APPLICATION_VIEW_SIZE_PREFERENCE *, const _GUID *, void **))&this[-1]._avsp)(
             &this[-1]._avsp,
             riid,
             ppvObj);
  v8 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_LaunchSourceAppUserModelId.Revision )
    v8 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_LaunchSourceAppUserModelId.SubAuthority;
  if ( v8 )
  {
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr((CSourceViewSizePreference *)((char *)this - 32), &result);
    Service = IUnknown_QueryService(GITSitePtr->ptr_, guidService, riid, ppvObj);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
  }
  else
  {
    return (**(unsigned int (__fastcall ***)(APPLICATION_VIEW_SIZE_PREFERENCE *, const _GUID *, void **))&this[-1]._avsp)(
             &this[-1]._avsp,
             riid,
             ppvObj);
  }
  return Service;
}
