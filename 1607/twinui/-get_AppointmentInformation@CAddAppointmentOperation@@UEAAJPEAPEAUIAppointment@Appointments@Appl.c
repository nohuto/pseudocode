/*
 * XREFs of ?get_AppointmentInformation@CAddAppointmentOperation@@UEAAJPEAPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1802B77A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CAddAppointmentOperation::get_AppointmentInformation(
        CAddAppointmentOperation *this,
        struct Windows::ApplicationModel::Appointments::IAppointment **a2)
{
  struct Windows::ApplicationModel::Appointments::IAppointment **v2; // rbx

  *a2 = 0LL;
  v2 = (struct Windows::ApplicationModel::Appointments::IAppointment **)((char *)this + 56);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)this + 7);
  *a2 = *v2;
  return 0LL;
}
