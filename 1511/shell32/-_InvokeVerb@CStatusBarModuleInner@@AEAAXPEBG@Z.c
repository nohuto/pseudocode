/*
 * XREFs of ?_InvokeVerb@CStatusBarModuleInner@@AEAAXPEBG@Z @ 0x1804135F4
 * Callers:
 *     ?OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18003C320 (-OnEvent@CStatusBarModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@MetadataInteractionEvent@@PEBGH@Z @ 0x180413838 (-_OnMetadataInteractionEvent@CStatusBarModuleInner@@AEAAXPEAVCMetadataElement@@W4REASON@Metadata.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x1804F847C (SHInvokeCommandOnBackgroundThread.c)
 */

void __fastcall CStatusBarModuleInner::_InvokeVerb(CStatusBarModuleInner *this, const unsigned __int16 *a2)
{
  __int64 v3; // [rsp+40h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-30h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 26),
         &IID_IFolderView,
         &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce,
         &ppvOut) >= 0 )
  {
    v3 = 0LL;
    if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v3) >= 0 )
      SHInvokeCommandOnBackgroundThread(0LL, *((_QWORD *)this + 26), v3);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v3);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&ppvOut);
}
