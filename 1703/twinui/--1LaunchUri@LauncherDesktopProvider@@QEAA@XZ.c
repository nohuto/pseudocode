/*
 * XREFs of ??1LaunchUri@LauncherDesktopProvider@@QEAA@XZ @ 0x1801C402C
 * Callers:
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@23@@Z @ 0x1801C0D60 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_enum_Windows::System::LaunchUriStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3____::_1_::dtor$0 @ 0x1801C1130 (_CBrokeredLauncher--_LaunchUriAsync_enum_Windows--System--LaunchUriStatus_Windows--Internal--CBa.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_enum_Windows::System::LaunchUriStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3____::_1_::dtor$8 @ 0x1801C1190 (_CBrokeredLauncher--_LaunchUriAsync_enum_Windows--System--LaunchUriStatus_Windows--_ea_1801C1190.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@3@PEAUHSTRING__@@PEAPEAU?$IAsyncOperation@_N@23@@Z @ 0x1801C11A8 (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CAJPEAUIUriRunt.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$0 @ 0x1801C1578 (_CBrokeredLauncher--_LaunchUriAsync_bool_Windows--Internal--CBasicResult_unsigned_char_0____--_1.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$8 @ 0x1801C15D8 (_CBrokeredLauncher--_LaunchUriAsync_bool_Windows--Internal--CBasicResult_unsigned_c_ea_1801C15D8.c)
 *     _lambda_1cee751240d47cf64d575ab2c44c9828_::__lambda_1cee751240d47cf64d575ab2c44c9828_ @ 0x1801C345C (_lambda_1cee751240d47cf64d575ab2c44c9828_--__lambda_1cee751240d47cf64d575ab2c44c9828_.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801B86CC (-Destroy@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall LauncherDesktopProvider::LaunchUri::~LaunchUri(LauncherDesktopProvider::LaunchUri *this)
{
  this->__vftable = (LauncherDesktopProvider::LaunchUri_vtbl *)LauncherDesktopProvider::LaunchUri::`vftable';
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
