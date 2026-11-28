/*
 * XREFs of ??$Start@AEAPEBG@ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@SA?AV01@AEAPEBG@Z @ 0x18030034C
 * Callers:
 *     ?ActivateFromTile@?QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJPEBG00@Z @ 0x1803009F0 (-ActivateFromTile@-QIDesktopAppXImmersiveBrokerInterop@@DesktopAppXImmersiveBrokerInterop@@UEAAJ.c)
 * Callees:
 *     ??0?$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802FB688 (--0-$ActivityBase@VDesktopAppXProvider@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAAXPEBG@Z @ 0x180300ED0 (-StartActivity@ImmersiveInterop_ActivateFromTile@DesktopAppXProvider@@QEAAXPEBG@Z.c)
 */

DesktopAppXProvider::ImmersiveInterop_ActivateFromTile *__fastcall DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::Start<unsigned short const * &>(
        DesktopAppXProvider::ImmersiveInterop_ActivateFromTile *this,
        const unsigned __int16 **a2)
{
  wil::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopAppXProvider,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"ImmersiveInterop_ActivateFromTile");
  *(_QWORD *)this = &DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::`vftable';
  DesktopAppXProvider::ImmersiveInterop_ActivateFromTile::StartActivity(this, *a2);
  return this;
}
