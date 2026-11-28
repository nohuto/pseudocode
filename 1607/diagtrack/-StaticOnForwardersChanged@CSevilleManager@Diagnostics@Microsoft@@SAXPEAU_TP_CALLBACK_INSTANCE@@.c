/*
 * XREFs of ?StaticOnForwardersChanged@CSevilleManager@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x1800B0E70
 * Callers:
 *     <none>
 * Callees:
 *     ?OnForwardersChanged@CSevilleManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B0C58 (-OnForwardersChanged@CSevilleManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CSevilleManager::StaticOnForwardersChanged(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::CSevilleManager *a2,
        PTP_WAIT a3)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CSevilleManager::OnForwardersChanged(a2);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x29,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SevilleManager.h",
      v3);
  }
}
