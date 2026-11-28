/*
 * XREFs of ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1802B73B0
 * Callers:
 *     ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x1802B60E0 (-_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@App.c)
 *     ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1802B6B04 (-_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointme.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1802B3C24 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1802B70B8 (-_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appo.c)
 *     ?_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1802B7528 (-_ValidateAppointmentRecurrence@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@A.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ValidateAppointmentPropertyValues(
        struct Windows::ApplicationModel::Appointments::IAppointment *a1)
{
  __int64 v1; // rax
  int v3; // ebx
  __int64 v4; // rax
  __int64 v5; // rax
  HSTRING v7; // [rsp+40h] [rbp+20h] BYREF
  HSTRING string; // [rsp+48h] [rbp+28h] BYREF

  v1 = *(_QWORD *)a1;
  string = 0LL;
  v3 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *, HSTRING *))(v1 + 96))(
         a1,
         &string);
  if ( v3 >= 0 )
  {
    if ( WindowsGetStringLen(string) > 0xFF )
    {
      v3 = -2147024809;
      OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC3u);
    }
    if ( v3 >= 0 )
    {
      v4 = *(_QWORD *)a1;
      v7 = 0LL;
      v3 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *, HSTRING *))(v4 + 80))(
             a1,
             &v7);
      if ( v3 >= 0 && WindowsGetStringLen(v7) > 0x8000 )
      {
        v3 = -2147024809;
        OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC5u);
      }
      Windows::Internal::String::~String(&v7);
      if ( v3 >= 0 )
      {
        v5 = *(_QWORD *)a1;
        v7 = 0LL;
        v3 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *, HSTRING *))(v5 + 112))(
               a1,
               &v7);
        if ( v3 >= 0 && WindowsGetStringLen(v7) > 0x3FFFFFFF )
        {
          v3 = -2147024809;
          OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC4u);
        }
        Windows::Internal::String::~String(&v7);
        if ( v3 >= 0 )
        {
          v3 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *, HSTRING *))(*(_QWORD *)a1 + 64LL))(
                 a1,
                 &v7);
          if ( v3 >= 0 )
          {
            if ( (__int64)v7 < 0 )
            {
              v3 = -2147024809;
              OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BD3u);
            }
            if ( v3 >= 0 )
            {
              v3 = CBrokeredAppointmentsManager::_ValidateAppointmentOrganzierAndInvitees(a1);
              if ( v3 >= 0 )
                v3 = CBrokeredAppointmentsManager::_ValidateAppointmentRecurrence(a1);
            }
          }
        }
      }
    }
  }
  Windows::Internal::String::~String(&string);
  return (unsigned int)v3;
}
