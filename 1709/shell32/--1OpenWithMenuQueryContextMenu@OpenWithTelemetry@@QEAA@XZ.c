/*
 * XREFs of ??1OpenWithMenuQueryContextMenu@OpenWithTelemetry@@QEAA@XZ @ 0x18002AD54
 * Callers:
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x18002A5A0 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800A0820 (-Destroy@-$ActivityBase@VOpenWithLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil.c)
 */

void __fastcall OpenWithTelemetry::OpenWithMenuQueryContextMenu::~OpenWithMenuQueryContextMenu(
        OpenWithTelemetry::OpenWithMenuQueryContextMenu *this)
{
  *(_QWORD *)this = &OpenWithTelemetry::OpenWithMenuQueryContextMenu::`vftable';
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<OpenWithLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(this);
}
