/*
 * XREFs of ?_InvokeDefaultVerb@CPreviewThumbnailInner@@AEAAJXZ @ 0x180402F50
 * Callers:
 *     ?OnInput@CPreviewThumbnailInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180402750 (-OnInput@CPreviewThumbnailInner@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_HasSelection@CPreviewThumbnailInner@@AEAAHXZ @ 0x18001E060 (-_HasSelection@CPreviewThumbnailInner@@AEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_InvokeDefaultVerb(CPreviewThumbnailInner *this)
{
  HRESULT v2; // ebx
  IUnknown *v3; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v2 = -2147467259;
  if ( (unsigned int)CPreviewThumbnailInner::_HasSelection(this) )
  {
    v3 = (IUnknown *)*((_QWORD *)this + 26);
    ppvOut = 0LL;
    v2 = IUnknown_QueryService(v3, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
    if ( v2 >= 0 )
      v2 = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 272LL))(ppvOut, 0LL);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
  }
  return (unsigned int)v2;
}
