/*
 * XREFs of ?StaticOnForwardersChanged@CSevilleTenant@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x180163780
 * Callers:
 *     <none>
 * Callees:
 *     ?OnForwardersChanged@CSevilleTenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801635AC (-OnForwardersChanged@CSevilleTenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::CSevilleTenant::StaticOnForwardersChanged(
        PTP_CALLBACK_INSTANCE a1,
        Microsoft::Diagnostics::CSevilleTenant *a2,
        PTP_WAIT a3)
{
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CSevilleTenant::OnForwardersChanged(a2);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x26,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SevilleManager.h",
      v3);
  }
}
