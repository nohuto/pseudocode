/*
 * XREFs of ??$MethodToTpCallbackAdapterInternal@VTpSerialWork@Diagnostics@Microsoft@@$1?SerializedCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@CAXPEAVTpSerialWork@23@@Z @ 0x180079208
 * Callers:
 *     ??$MethodToTpWorkCallbackAdapter@VTpSerialWork@Diagnostics@Microsoft@@$1?SerializedCallback@123@AEAAXXZ@Os@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180079260 (--$MethodToTpWorkCallbackAdapter@VTpSerialWork@Diagnostics@Microsoft@@$1-SerializedCallback@123@.c)
 * Callees:
 *     ?SerializedCallback@TpSerialWork@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008E490 (-SerializedCallback@TpSerialWork@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::Os::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::TpSerialWork,&private: void Microsoft::Diagnostics::TpSerialWork::SerializedCallback(void)>(
        struct _Mtx_internal_imp_t *a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::TpSerialWork::SerializedCallback(a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x772,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
      v1);
  }
}
