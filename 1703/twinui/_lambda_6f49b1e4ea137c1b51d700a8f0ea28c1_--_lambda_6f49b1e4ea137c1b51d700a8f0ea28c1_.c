/*
 * XREFs of _lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::_lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_ @ 0x1801C17E8
 * Callers:
 *     ?_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLauncherOptions@System@4@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1801D1AC4 (-_LaunchFolderAsync@CBrokeredLauncher@@CAJPEAUIStorageFolder@Storage@Windows@@PEAUIFolderLaunche.c)
 * Callees:
 *     ??0?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x1801C1A70 (--0-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag__ea_1801C1A70.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x1801C2998 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

void __fastcall lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_::_lambda_6f49b1e4ea137c1b51d700a8f0ea28c1_(
        const CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > *<capturedAppId>,
        const CCaptureByMoving<CMemString<CMemString_PolicyCoTaskMem> > *<capturedPackageFamilyName>,
        const CCaptureByMoving<CMemString<CMemString_PolicyLocalMem> > *<capturedPsmKey>,
        const CCaptureByMoving<CAutoHandle<void *> > *<capturedCallerToken>,
        const CCaptureByMoving<CAutoHandle<void *> > *<callerUIContext>,
        const PROCESS_UICONTEXT *<fCallerHasIntranetCapability>,
        const Windows::Internal::AsyncWindowOperation *<awo>,
        const Windows::Internal::AsyncWindowOperation *<task>,
        const LauncherDesktopProvider::LaunchFolder *a9)
{
  wchar_t *obj; // rcx

  <capturedAppId>->_value._psz = <capturedPackageFamilyName>->_value._psz;
  <capturedPackageFamilyName>->_value._psz = 0LL;
  <capturedAppId>[1]._value._psz = <capturedPsmKey>->_value._psz;
  <capturedPsmKey>->_value._psz = 0LL;
  <capturedAppId>[2]._value._psz = (wchar_t *)<capturedCallerToken>->_value._obj;
  <capturedCallerToken>->_value._obj = 0LL;
  <capturedAppId>[3]._value._psz = 0LL;
  obj = (wchar_t *)<callerUIContext>->_value._obj;
  <callerUIContext>->_value._obj = 0LL;
  <capturedAppId>[3]._value._psz = obj;
  SLODWORD(<capturedAppId>[4]._value._psz) = *<fCallerHasIntranetCapability>;
  BYTE4(<capturedAppId>[4]._value._psz) = <awo>->_hwndOwner;
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)&<capturedAppId>[5],
    <task>);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&<capturedAppId>[9],
    a9);
  <capturedAppId>[9]._value._psz = (wchar_t *)LauncherDesktopProvider::LaunchFolder::`vftable';
}
