/*
 * XREFs of _lambda_1cee751240d47cf64d575ab2c44c9828_::_lambda_1cee751240d47cf64d575ab2c44c9828_ @ 0x1801C1748
 * Callers:
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@23@@Z @ 0x1801C0D60 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@23@@Z @ 0x1801C11A8 (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRunt.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1801C1A70 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1801C1A70.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801C2998 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

void __fastcall lambda_1cee751240d47cf64d575ab2c44c9828_::_lambda_1cee751240d47cf64d575ab2c44c9828_(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *<correlationIdRef>,
        const Microsoft::WRL::ComPtr<CRefCountedObject<Microsoft::WRL::Wrappers::HString> > *<processId>,
        const CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > *<capturedAppId>,
        const CCaptureByMoving<CAutoHandle<void *> > *<capturedCallerToken>,
        const CCaptureByMoving<CAutoHandle<void *> > *<callerUIContext>,
        const PROCESS_UICONTEXT *<fCallerHasIntranetCapability>,
        const Windows::Internal::AsyncWindowOperation *<awo>,
        const Windows::Internal::AsyncWindowOperation *<fCallerIsAppContainer>,
        const LauncherDesktopProvider::LaunchUri *<task>,
        const wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *a10)
{
  CRefCountedObject<Microsoft::WRL::Wrappers::HString> *obj; // rcx

  <correlationIdRef>->ptr_ = (IAppLayoutItem *)<processId>->ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(<correlationIdRef>);
  LODWORD(<correlationIdRef>[1].ptr_) = <capturedAppId>->_value._psz;
  <correlationIdRef>[2].ptr_ = (IAppLayoutItem *)<capturedCallerToken>->_value._obj;
  <capturedCallerToken>->_value._obj = 0LL;
  <correlationIdRef>[3].ptr_ = 0LL;
  obj = (CRefCountedObject<Microsoft::WRL::Wrappers::HString> *)<callerUIContext>->_value._obj;
  <callerUIContext>->_value._obj = 0LL;
  <correlationIdRef>[3].ptr_ = (IAppLayoutItem *)obj;
  SLODWORD(<correlationIdRef>[4].ptr_) = *<fCallerHasIntranetCapability>;
  BYTE4(<correlationIdRef>[4].ptr_) = <awo>->_hwndOwner;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)&<correlationIdRef>[5],
    <fCallerIsAppContainer>);
  LOBYTE(<correlationIdRef>[9].ptr_) = <task>->__vftable;
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&<correlationIdRef>[10],
    a10);
  <correlationIdRef>[10].ptr_ = (IAppLayoutItem *)LauncherDesktopProvider::LaunchUri::`vftable';
}
