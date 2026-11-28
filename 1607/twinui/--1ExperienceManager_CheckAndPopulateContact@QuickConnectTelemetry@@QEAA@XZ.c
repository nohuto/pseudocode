/*
 * XREFs of ??1ExperienceManager_CheckAndPopulateContact@QuickConnectTelemetry@@QEAA@XZ @ 0x180369154
 * Callers:
 *     _lambda_258955e7fbcf9cf5f77188523172bb4c_::__lambda_258955e7fbcf9cf5f77188523172bb4c_ @ 0x180368E1C (_lambda_258955e7fbcf9cf5f77188523172bb4c_--__lambda_258955e7fbcf9cf5f77188523172bb4c_.c)
 *     _lambda_a48ff2bca93f690e3ef3341d4e92d2d3_::__lambda_a48ff2bca93f690e3ef3341d4e92d2d3_ @ 0x180368E4C (_lambda_a48ff2bca93f690e3ef3341d4e92d2d3_--__lambda_a48ff2bca93f690e3ef3341d4e92d2d3_.c)
 *     ?CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ @ 0x180369788 (-CheckAndPopulateContact@CQuickConnectExperienceManager@@AEAAJXZ.c)
 *     _CQuickConnectExperienceManager::CheckAndPopulateContact_::_1_::dtor$0 @ 0x180369B3C (_CQuickConnectExperienceManager--CheckAndPopulateContact_--_1_--dtor$0.c)
 *     _CQuickConnectExperienceManager::CheckAndPopulateContact_::_1_::dtor$4 @ 0x180369B6C (_CQuickConnectExperienceManager--CheckAndPopulateContact_--_1_--dtor$4.c)
 *     _CQuickConnectExperienceManager::CheckAndPopulateContact_::_1_::dtor$8 @ 0x180369BA8 (_CQuickConnectExperienceManager--CheckAndPopulateContact_--_1_--dtor$8.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18036A080 (-Destroy@-$ActivityBase@VQuickConnectLoggingProvider@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 */

void __fastcall QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::~ExperienceManager_CheckAndPopulateContact(
        QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact *this)
{
  *(_QWORD *)this = &QuickConnectTelemetry::ExperienceManager_CheckAndPopulateContact::`vftable';
  wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<QuickConnectLoggingProvider,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
