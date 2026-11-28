/*
 * XREFs of ?QueryService@CTargetViewSizePreference@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1804D1120
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180056920 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTargetViewSizePreference::QueryService(
        CTargetViewSizePreference *this,
        const _GUID *guidService,
        const _GUID *riid,
        void **ppvObj)
{
  __int64 v5; // rax
  CWRLObjectWithGITSite *v8; // rcx
  unsigned int Service; // ebx
  Microsoft::WRL::ComPtr<IUnknown> *GITSitePtr; // rax
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+20h] [rbp-18h] BYREF

  v5 = *(_QWORD *)&guidService->Data1 - *(_QWORD *)&SID_LaunchTargetViewSizePreference.Revision;
  if ( *(_QWORD *)&guidService->Data1 == *(_QWORD *)&SID_LaunchTargetViewSizePreference.Revision )
    v5 = *(_QWORD *)guidService->Data4 - *(_QWORD *)SID_LaunchTargetViewSizePreference.SubAuthority;
  v8 = (CTargetViewSizePreference *)((char *)this - 32);
  if ( v5 )
  {
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(v8, &result);
    Service = IUnknown_QueryService(GITSitePtr->ptr_, guidService, riid, ppvObj);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&result);
  }
  else
  {
    return v8->QueryInterface(v8, riid, ppvObj);
  }
  return Service;
}
