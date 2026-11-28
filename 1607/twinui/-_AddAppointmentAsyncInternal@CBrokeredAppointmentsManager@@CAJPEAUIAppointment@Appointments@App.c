/*
 * XREFs of ?_AddAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x1802B60E0
 * Callers:
 *     ?ShowAddAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x1802B5920 (-ShowAddAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@Applic.c)
 *     ?ShowAddAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@5@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@75@@Z @ 0x1802B5940 (-ShowAddAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUIAppointment@Appoin.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAsyncOperation@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPoolHandler@23@V_lambda_35fd1857cde52691e562bde63cf19373_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@Foundation@1@W4TrustLevel@@AEBV_lambda_35fd1857cde52691e562bde63cf19373_@@@Z @ 0x1802AE284 (--$MakeAsyncOperation@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPoolHandler@23@V_.c)
 *     _lambda_35fd1857cde52691e562bde63cf19373_::__lambda_35fd1857cde52691e562bde63cf19373_ @ 0x1802AF878 (_lambda_35fd1857cde52691e562bde63cf19373_--__lambda_35fd1857cde52691e562bde63cf19373_.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1802B3C24 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x1802B68B4 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1802B705C (-_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Ap.c)
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1802B73B0 (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointmen.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180590804 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_AddAppointmentAsyncInternal(
        struct Windows::ApplicationModel::Appointments::IAppointment *a1,
        __int128 *a2,
        int a3,
        __int64 *a4)
{
  int CallingApplicationWindowAndVerifyVisibility; // edi
  void *v9; // rbx
  unsigned __int16 **v10; // rdx
  __int128 v11; // xmm0
  __int64 v12; // r8
  HWND v14; // [rsp+20h] [rbp-50h] BYREF
  _DWORD v15[4]; // [rsp+28h] [rbp-48h] BYREF
  _QWORD v16[2]; // [rsp+38h] [rbp-38h] BYREF
  struct Windows::ApplicationModel::Appointments::IAppointment *v17; // [rsp+48h] [rbp-28h] BYREF
  __int128 v18; // [rsp+50h] [rbp-20h]
  int v19; // [rsp+60h] [rbp-10h]
  void *v20; // [rsp+A0h] [rbp+30h] BYREF
  struct Windows::ApplicationModel::Appointments::IAppointment *v21; // [rsp+B8h] [rbp+48h] BYREF

  *a4 = 0LL;
  if ( a1 )
  {
    CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentInternalImplementation(a1);
    if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
    {
      CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentPropertyValues(a1);
      if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
      {
        v9 = 0LL;
        v20 = 0LL;
        CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                        &v14,
                                                        0LL);
        if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
        {
          CoTaskMemFree(0LL);
          CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName(
                                                          (CallerIdentity *)&v20,
                                                          v10);
          if ( CallingApplicationWindowAndVerifyVisibility < 0 )
          {
            v9 = v20;
          }
          else
          {
            v21 = a1;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v21);
            v16[0] = v20;
            v16[1] = v14;
            v17 = a1;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v17);
            v11 = *a2;
            v15[2] = 0;
            v19 = a3;
            v15[0] = 1;
            v18 = v11;
            v15[1] = 4;
            CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncOperation<Windows::Internal::CHSTRINGResult,HSTRING__ *,Windows::Internal::ComTaskPoolHandler,_lambda_35fd1857cde52691e562bde63cf19373_>(
                                                            (__int64)v15,
                                                            a4,
                                                            v12,
                                                            (__int64)v16);
            lambda_35fd1857cde52691e562bde63cf19373_::__lambda_35fd1857cde52691e562bde63cf19373_((__int64)v16);
            CoTaskMemFree(0LL);
            (*(void (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *))(*(_QWORD *)a1 + 16LL))(a1);
          }
        }
        CoTaskMemFree(v9);
      }
    }
  }
  else
  {
    CallingApplicationWindowAndVerifyVisibility = -2147467261;
    OriginateErrorWithResourceString(0x80004003, 0LL, 0x2BC6u);
  }
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
