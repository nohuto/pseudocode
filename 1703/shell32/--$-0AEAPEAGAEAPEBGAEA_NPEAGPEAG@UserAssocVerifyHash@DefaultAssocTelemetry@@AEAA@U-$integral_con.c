/*
 * XREFs of ??$?0AEAPEAGAEAPEBGAEA_NPEAGPEAG@UserAssocVerifyHash@DefaultAssocTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAGAEAPEBGAEA_N$$QEAPEAG4@Z @ 0x18023F5B4
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x1800699A0 (QueryUserAssocAndVerifyHash.c)
 * Callees:
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18001F694 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG0_N00@Z @ 0x180242B28 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG0_N00@Z.c)
 */

DefaultAssocTelemetry::UserAssocVerifyHash *__fastcall DefaultAssocTelemetry::UserAssocVerifyHash::UserAssocVerifyHash(
        DefaultAssocTelemetry::UserAssocVerifyHash *this,
        __int64 a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4,
        bool *a5,
        const unsigned __int16 **a6,
        const unsigned __int16 **a7)
{
  wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    this,
    (__int64)"UserAssocVerifyHash");
  *(_QWORD *)this = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
  DefaultAssocTelemetry::UserAssocVerifyHash::StartActivity(this, *a3, *a4, *a5, *a6, *a7);
  return this;
}
