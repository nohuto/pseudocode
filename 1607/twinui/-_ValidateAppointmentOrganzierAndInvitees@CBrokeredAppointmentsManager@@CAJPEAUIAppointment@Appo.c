/*
 * XREFs of ?_ValidateAppointmentOrganzierAndInvitees@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1802B70B8
 * Callers:
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1802B73B0 (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointmen.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1802B3C24 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ValidateAppointmentOrganzierAndInvitees(
        struct Windows::ApplicationModel::Appointments::IAppointment *a1)
{
  int v2; // ebx
  unsigned int v3; // eax
  unsigned int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  HSTRING v8; // [rsp+28h] [rbp-20h] BYREF
  HSTRING v9[3]; // [rsp+30h] [rbp-18h] BYREF
  HSTRING v10; // [rsp+70h] [rbp+28h] BYREF
  __int64 v11; // [rsp+78h] [rbp+30h] BYREF
  HSTRING string; // [rsp+80h] [rbp+38h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, HSTRING *); // [rsp+88h] [rbp+40h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v2 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *, __int64 *))(*(_QWORD *)a1 + 144LL))(
         a1,
         &v11);
  if ( v2 >= 0 )
  {
    if ( v11 )
    {
      string = 0LL;
      v2 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 48LL))(v11, &string);
      if ( v2 >= 0 )
      {
        if ( WindowsGetStringLen(string) > 0x100 )
        {
          v2 = -2147024809;
          OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BCDu);
        }
        if ( v2 >= 0 )
        {
          v10 = 0LL;
          v2 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 64LL))(v11, &v10);
          if ( v2 >= 0 && (WindowsGetStringLen(v10) > 0x141 || !WindowsGetStringLen(v10)) )
          {
            v2 = -2147024809;
            OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BCEu);
          }
          Windows::Internal::String::~String(&v10);
        }
      }
      Windows::Internal::String::~String(&string);
    }
    if ( v2 >= 0 )
    {
      v7 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
      v2 = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *, __int64 *))(*(_QWORD *)a1 + 160LL))(
             a1,
             &v7);
      if ( !v7 )
        v2 = -2147418113;
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 56LL))(v7, &v10);
        if ( v2 >= 0 )
        {
          v3 = (unsigned int)v10;
          if ( (_DWORD)v10 && v11 )
          {
            v2 = -2147024809;
            OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BD1u);
          }
          else
          {
            v5 = 0;
            while ( v5 < v3 )
            {
              v13 = 0LL;
              v6 = v7;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
              v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 48LL))(v6, v5, &v13);
              if ( v2 >= 0 )
              {
                if ( v13 )
                {
                  string = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
                  v2 = (**v13)(v13, &GUID_615e2902_9718_467b_83fb_b293a19121de, &string);
                  if ( v2 >= 0 )
                  {
                    v9[0] = 0LL;
                    v2 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)string + 48LL))(string, v9);
                    if ( v2 >= 0 )
                    {
                      if ( WindowsGetStringLen(v9[0]) > 0x100 )
                      {
                        v2 = -2147024809;
                        OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BCFu);
                      }
                      if ( v2 >= 0 )
                      {
                        v8 = 0LL;
                        v2 = (*(__int64 (__fastcall **)(HSTRING, HSTRING *))(*(_QWORD *)string + 64LL))(string, &v8);
                        if ( v2 >= 0 && (WindowsGetStringLen(v8) > 0x141 || !WindowsGetStringLen(v8)) )
                        {
                          v2 = -2147024809;
                          OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BD0u);
                        }
                        Windows::Internal::String::~String(&v8);
                      }
                    }
                    Windows::Internal::String::~String(v9);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
                }
                else
                {
                  v2 = -2147024809;
                  OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BD2u);
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
              ++v5;
              if ( v2 < 0 )
                break;
              v3 = (unsigned int)v10;
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)v2;
}
