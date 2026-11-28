/*
 * XREFs of ??$Start@PEBDI@Load@cloud_store_telemetry@details@wil@@SA?AV0123@$$QEAPEBD$$QEAI@Z @ 0x1803B6DBC
 * Callers:
 *     _lambda_7ea9a03264b81b304e80aaeb64eff6fc_::operator() @ 0x1803C36CC (_lambda_7ea9a03264b81b304e80aaeb64eff6fc_--operator().c)
 * Callees:
 *     ??0?$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803BDD84 (--0-$ActivityBase@Vcloud_store_telemetry@details@wil@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Par.c)
 *     ?StartActivity@Load@cloud_store_telemetry@details@wil@@QEAAXPEBDI@Z @ 0x1803CB4D8 (-StartActivity@Load@cloud_store_telemetry@details@wil@@QEAAXPEBDI@Z.c)
 */

wil::details::cloud_store_telemetry::Load *__fastcall wil::details::cloud_store_telemetry::Load::Start<char const *,unsigned int>(
        wil::details::cloud_store_telemetry::Load *this,
        const char **a2,
        unsigned int *a3)
{
  wil::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<wil::details::cloud_store_telemetry,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(this);
  *(_QWORD *)this = &wil::details::cloud_store_telemetry::Load::`vftable';
  wil::details::cloud_store_telemetry::Load::StartActivity(this, *a2, *a3);
  return this;
}
