/*
 * XREFs of _lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::_lambda_94b0e4456fe76bc89fa8d7fcbec895e6__0 @ 0x1801C197C
 * Callers:
 *     ??$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V?$CBasicResult@W4LaunchFileStatus@System@Windows@@$03@Internal@3@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4LaunchFileStatus@System@Windows@@@Foundation@3@@Z @ 0x1801C0608 (--$_LaunchFileAsync@W4LaunchFileStatus@System@Windows@@V-$CBasicResult@W4LaunchFileStatus@System.c)
 *     ??$_LaunchFileAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorageFile@Storage@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@Foundation@3@@Z @ 0x1801C09B4 (--$_LaunchFileAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIStorag.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1801C1A70 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1801C1A70.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801C2998 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

void __fastcall lambda_94b0e4456fe76bc89fa8d7fcbec895e6_::_lambda_94b0e4456fe76bc89fa8d7fcbec895e6__0(
        Microsoft::WRL::ComPtr<IAppLayoutItem> *<correlationIdRef>,
        const CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > *<capturedAppId>,
        const CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > *<capturedPackageFamilyName>,
        const CCaptureByMoving<CMemString<CMemString_PolicyLocalMem> > *<capturedPsmKey>,
        const CCaptureByMoving<CMemString<CMemString_PolicyLocalMem> > *<capturedCallerToken>,
        const CCaptureByMoving<CAutoHandle<void *> > *<callerUIContext>,
        const PROCESS_UICONTEXT *<fCallerHasIntranetCapability>,
        const Windows::Internal::AsyncWindowOperation *<awo>,
        const Windows::Internal::AsyncWindowOperation *<task>,
        const wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *a10)
{
  CRefCountedObject<Microsoft::WRL::Wrappers::HString> *obj; // rcx

  <correlationIdRef>->ptr_ = (IAppLayoutItem *)<capturedAppId>->_value._psz;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(<correlationIdRef>);
  <correlationIdRef>[1].ptr_ = (IAppLayoutItem *)<capturedPackageFamilyName>->_value._psz;
  <capturedPackageFamilyName>->_value._psz = 0LL;
  <correlationIdRef>[2].ptr_ = (IAppLayoutItem *)<capturedPsmKey>->_value._psz;
  <capturedPsmKey>->_value._psz = 0LL;
  <correlationIdRef>[3].ptr_ = (IAppLayoutItem *)<capturedCallerToken>->_value._psz;
  <capturedCallerToken>->_value._psz = 0LL;
  <correlationIdRef>[4].ptr_ = 0LL;
  obj = (CRefCountedObject<Microsoft::WRL::Wrappers::HString> *)<callerUIContext>->_value._obj;
  <callerUIContext>->_value._obj = 0LL;
  <correlationIdRef>[4].ptr_ = (IAppLayoutItem *)obj;
  SLODWORD(<correlationIdRef>[5].ptr_) = *<fCallerHasIntranetCapability>;
  BYTE4(<correlationIdRef>[5].ptr_) = <awo>->_hwndOwner;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)&<correlationIdRef>[6],
    <task>);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&<correlationIdRef>[10],
    a10);
  <correlationIdRef>[10].ptr_ = (IAppLayoutItem *)LauncherDesktopProvider::LaunchFiles::`vftable';
}
