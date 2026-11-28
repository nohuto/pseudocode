/*
 * XREFs of ??1CreateApplicationIdentityInfo@DesktopAppXProvider@@QEAA@XZ @ 0x1801D91A8
 * Callers:
 *     _ApplicationIdentityInfo::Create_::_1_::dtor$0 @ 0x1801D97F3 (_ApplicationIdentityInfo--Create_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1801D98C4 (-Destroy@-$ActivityBase@VDesktopAppXProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@.c)
 */

void __fastcall DesktopAppXProvider::CreateApplicationIdentityInfo::~CreateApplicationIdentityInfo(
        DesktopAppXProvider::CreateApplicationIdentityInfo *this)
{
  this->__vftable = (DesktopAppXProvider::CreateApplicationIdentityInfo_vtbl *)DesktopAppXProvider::CreateApplicationIdentityInfo::`vftable';
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DesktopAppXProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
