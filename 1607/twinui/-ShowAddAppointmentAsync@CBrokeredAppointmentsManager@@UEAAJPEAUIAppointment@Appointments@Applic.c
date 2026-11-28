/*
 * XREFs of ?ShowAddAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x1802B5920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBrokeredAppointmentsManager::ShowAddAppointmentAsync(
        __int64 a1,
        struct Windows::ApplicationModel::Appointments::IAppointment *a2)
{
  return CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal(a2);
}
