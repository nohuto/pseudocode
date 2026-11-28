/*
 * XREFs of ?ShowRemoveAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x1801AED30
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x1801AFCF8 (-_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundatio.c)
 */

HRESULT __fastcall CBrokeredAppointmentsManager::ShowRemoveAppointmentAsync(
        CBrokeredAppointmentsManager *this,
        HSTRING__ *hstrAppointmentId,
        Windows::Foundation::Rect *rectSelection,
        Windows::Foundation::IAsyncOperation<bool> **ppOperation)
{
  Windows::Foundation::Rect v5; // [rsp+30h] [rbp-18h] BYREF

  v5 = *rectSelection;
  return CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal(
           hstrAppointmentId,
           &v5,
           Placement_Default,
           0LL,
           ppOperation);
}
