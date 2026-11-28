/*
 * XREFs of ?ShowAddAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x1801AED10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBrokeredAppointmentsManager::ShowAddAppointmentWithPlacementAsync(
        CBrokeredAppointmentsManager *this,
        Windows::ApplicationModel::Appointments::IAppointment *pAppointmentToAdd,
        Windows::Foundation::Rect *rectSelection,
        Windows::UI::Popups::Placement preferredPlacement,
        Windows::Foundation::IAsyncOperation<HSTRING__ *> **ppOperation)
{
  return CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal(
           pAppointmentToAdd,
           rectSelection,
           preferredPlacement,
           ppOperation);
}
