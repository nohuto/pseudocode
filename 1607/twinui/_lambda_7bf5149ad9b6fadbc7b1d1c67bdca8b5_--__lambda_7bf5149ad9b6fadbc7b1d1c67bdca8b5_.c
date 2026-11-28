/*
 * XREFs of _lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_::__lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_ @ 0x180300600
 * Callers:
 *     ??_E?$CTaskWrapper@V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1803009A0 (--_E-$CTaskWrapper@V_lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJPEBG00@Z @ 0x1803009F0 (-ActivateFromTile@-QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJ.c)
 *     _DesktopAppXImmersiveBrokerInterop::[IDesktopAppXImmersiveBrokerInterop]::ActivateFromTile_::_1_::dtor$5 @ 0x180300C68 (_DesktopAppXImmersiveBrokerInterop--[IDesktopAppXImmersiveBrokerInterop]--ActivateF_ea_180300C68.c)
 * Callees:
 *     ??1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ @ 0x180300628 (--1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ.c)
 */

__int64 __fastcall lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_::__lambda_7bf5149ad9b6fadbc7b1d1c67bdca8b5_(
        SizeConversionViewInfo **a1)
{
  DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile((DesktopAppXProvider::ImmersiveInterop_ActivateFromTile *)(a1 + 1));
  return Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease(a1);
}
