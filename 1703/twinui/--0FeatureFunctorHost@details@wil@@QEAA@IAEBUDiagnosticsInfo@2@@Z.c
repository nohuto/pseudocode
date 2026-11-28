/*
 * XREFs of ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z @ 0x1800A18B0
 * Callers:
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18003D5B4 (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ @ 0x180299634 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AEAAIXZ.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x18029A038 (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 *     _lambda_a540c699486e673623ea07a2f4f32bca_::operator() @ 0x180369EB4 (_lambda_a540c699486e673623ea07a2f4f32bca_--operator().c)
 *     ?s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ @ 0x18036BB80 (-s_ShouldDisableHotkeys@OOBEExperienceManager@@CA_NXZ.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800BCF2C (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::FeatureFunctorHost::FeatureFunctorHost(
        wil::details::FeatureFunctorHost *this,
        unsigned int featureId,
        const wil::DiagnosticsInfo *diagnostics)
{
  this->__vftable = (wil::details::FeatureFunctorHost_vtbl *)wil::details::FeatureFunctorHost::`vftable';
  wil::ThreadErrorContext::ThreadErrorContext(&this->m_context);
  this->m_diagnostics = diagnostics;
  this->m_featureId = featureId;
}
