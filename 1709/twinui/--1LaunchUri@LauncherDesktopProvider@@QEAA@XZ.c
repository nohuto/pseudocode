/*
 * XREFs of ??1LaunchUri@LauncherDesktopProvider@@QEAA@XZ @ 0x1801A1AA0
 * Callers:
 *     ??$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V?$CBasicResult@W4LaunchUriStatus@System@Windows@@$02@Internal@3@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@W4LaunchUriStatus@System@Windows@@@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUHSTRING__@@@Z @ 0x18019E850 (--$_LaunchUriAsync@W4LaunchUriStatus@System@Windows@@V-$CBasicResult@W4LaunchUriStatus@System@Wi.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_enum_Windows::System::LaunchUriStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3____::_1_::dtor$0 @ 0x18019EBBF (_CBrokeredLauncher--_LaunchUriAsync_enum_Windows--System--LaunchUriStatus_Windows--Internal--CBa.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_enum_Windows::System::LaunchUriStatus_Windows::Internal::CBasicResult_enum_Windows::System::LaunchUriStatus_3____::_1_::dtor$9 @ 0x18019EC2B (_CBrokeredLauncher--_LaunchUriAsync_enum_Windows--System--LaunchUriStatus_Windows--_ea_18019EC2B.c)
 *     ??$_LaunchUriAsync@_NV?$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA?AV?$ComPtr@U?$IAsyncOperation@_N@Foundation@Windows@@@WRL@Microsoft@@PEAUIUriRuntimeClass@Foundation@Windows@@PEAUILauncherOptions@System@6@PEAUHSTRING__@@@Z @ 0x18019EC6C (--$_LaunchUriAsync@_NV-$CBasicResult@E$0A@@Internal@Windows@@@CBrokeredLauncher@@CA-AV-$ComPtr@U.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$0 @ 0x18019EFE1 (_CBrokeredLauncher--_LaunchUriAsync_bool_Windows--Internal--CBasicResult_unsigned_char_0____--_1.c)
 *     _CBrokeredLauncher::_LaunchUriAsync_bool_Windows::Internal::CBasicResult_unsigned_char_0____::_1_::dtor$9 @ 0x18019F04D (_CBrokeredLauncher--_LaunchUriAsync_bool_Windows--Internal--CBasicResult_unsigned_c_ea_18019F04D.c)
 *     _lambda_596af2a7f60cfff6b7b8bb9005e50b84_::__lambda_596af2a7f60cfff6b7b8bb9005e50b84_ @ 0x1801A1060 (_lambda_596af2a7f60cfff6b7b8bb9005e50b84_--__lambda_596af2a7f60cfff6b7b8bb9005e50b84_.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18000E5E8 (-Destroy@-$ActivityBase@VLauncherDesktopProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall LauncherDesktopProvider::LaunchUri::~LaunchUri(LauncherDesktopProvider::LaunchUri *this)
{
  this->__vftable = (LauncherDesktopProvider::LaunchUri_vtbl *)LauncherDesktopProvider::LaunchUri::`vftable';
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<LauncherDesktopProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
