/*
 * XREFs of ??1CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAA@XZ @ 0x1802FBE28
 * Callers:
 *     _ApplicationIdentityInfo::Create_::_1_::dtor$0 @ 0x1802FC4CA (_ApplicationIdentityInfo--Create_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802FC5B0 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall DesktopAppXProvider::CreateApplicationIdentityInfo::~CreateApplicationIdentityInfo(
        DesktopAppXProvider::CreateApplicationIdentityInfo *this)
{
  *(_QWORD *)this = &DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
