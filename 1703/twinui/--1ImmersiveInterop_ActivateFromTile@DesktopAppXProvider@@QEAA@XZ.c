/*
 * XREFs of ??1ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAA@XZ @ 0x1801FBBDC
 * Callers:
 *     _lambda_209598155c50607f51ba742ec2ad40fc_::__lambda_209598155c50607f51ba742ec2ad40fc_ @ 0x1801FBBBC (_lambda_209598155c50607f51ba742ec2ad40fc_--__lambda_209598155c50607f51ba742ec2ad40fc_.c)
 *     ??_G?$CTaskWrapper@V_lambda_209598155c50607f51ba742ec2ad40fc_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1801FBF70 (--_G-$CTaskWrapper@V_lambda_209598155c50607f51ba742ec2ad40fc_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJPEBG00@Z @ 0x1801FBFC0 (-ActivateFromTile@-QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJ.c)
 *     _DesktopAppXImmersiveBrokerInterop::[IDesktopAppXImmersiveBrokerInterop]::ActivateFromTile_::_1_::dtor$0 @ 0x1801FC24B (_DesktopAppXImmersiveBrokerInterop--[IDesktopAppXImmersiveBrokerInterop]--ActivateFromTile_--_1_.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801F78CC (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 */

void __fastcall DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::~ImmersiveInterop_ActivateFromTile(
        DesktopAppXProvider::ImmersiveInterop_ActivateFromTile *this)
{
  this->__vftable = (DesktopAppXProvider::ImmersiveInterop_ActivateFromTile_vtbl *)DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::`vftable';
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
