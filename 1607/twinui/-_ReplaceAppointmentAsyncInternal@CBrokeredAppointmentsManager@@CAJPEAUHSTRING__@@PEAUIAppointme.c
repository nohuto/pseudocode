/*
 * XREFs of ?_ReplaceAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@AEBURect@Foundation@6@W4Placement@Popups@UI@6@PEAUDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1802B6B04
 * Callers:
 *     ?ShowReplaceAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1802B5A20 (-ShowReplaceAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@.c)
 *     ?ShowReplaceAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@UDateTime@86@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1802B5A60 (-ShowReplaceAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING_.c)
 *     ?ShowReplaceAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAUIAppointment@Appointments@ApplicationModel@Windows@@URect@Foundation@6@W4Placement@Popups@UI@6@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@86@@Z @ 0x1802B5AA0 (-ShowReplaceAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@PEAU.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAsyncOperation@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPoolHandler@23@V_lambda_acaaf5df60630dc77739f0d980c419dc_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAUHSTRING__@@@Foundation@1@W4TrustLevel@@AEBV_lambda_acaaf5df60630dc77739f0d980c419dc_@@@Z @ 0x1802AE2EC (--$MakeAsyncOperation@VCHSTRINGResult@Internal@Windows@@PEAUHSTRING__@@VComTaskPool_ea_1802AE2EC.c)
 *     _lambda_acaaf5df60630dc77739f0d980c419dc_::__lambda_acaaf5df60630dc77739f0d980c419dc_ @ 0x1802AF8DC (_lambda_acaaf5df60630dc77739f0d980c419dc_--__lambda_acaaf5df60630dc77739f0d980c419dc_.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1802B3C24 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x1802B68B4 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1802B705C (-_ValidateAppointmentInternalImplementation@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Ap.c)
 *     ?_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointments@ApplicationModel@Windows@@@Z @ 0x1802B73B0 (-_ValidateAppointmentPropertyValues@CBrokeredAppointmentsManager@@CAJPEAUIAppointment@Appointmen.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180590804 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_ReplaceAppointmentAsyncInternal(
        HSTRING string,
        struct Windows::ApplicationModel::Appointments::IAppointment *a2,
        __int128 *a3,
        int a4,
        __int64 **a5,
        __int64 *a6)
{
  __int64 *v6; // r12
  unsigned __int16 *v7; // rbx
  signed int CallingApplicationWindowAndVerifyVisibility; // esi
  UINT v12; // r8d
  __int64 *v13; // rdi
  unsigned __int16 **v14; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v16; // rdx
  unsigned __int64 v17; // r9
  __int64 *v18; // rsi
  char v19; // r15
  __int128 v20; // xmm0
  __int64 v21; // r8
  __int64 v23; // [rsp+20h] [rbp-59h]
  _BYTE v24[12]; // [rsp+30h] [rbp-49h] BYREF
  HWND v25; // [rsp+40h] [rbp-39h] BYREF
  unsigned __int16 *v26; // [rsp+50h] [rbp-29h] BYREF
  __int128 v27; // [rsp+58h] [rbp-21h]
  int v28; // [rsp+68h] [rbp-11h]
  char v29; // [rsp+6Ch] [rbp-Dh]
  __int64 *v30; // [rsp+70h] [rbp-9h]
  __int64 *v31; // [rsp+78h] [rbp-1h]
  HWND v32; // [rsp+80h] [rbp+7h]
  struct Windows::ApplicationModel::Appointments::IAppointment *v33; // [rsp+88h] [rbp+Fh] BYREF
  unsigned __int16 *v34; // [rsp+D8h] [rbp+5Fh] BYREF
  __int128 *v35; // [rsp+E0h] [rbp+67h]

  v35 = a3;
  v6 = a6;
  v7 = 0LL;
  *a6 = 0LL;
  if ( !a2 )
  {
    CallingApplicationWindowAndVerifyVisibility = -2147467261;
    v12 = 11206;
LABEL_5:
    OriginateErrorWithResourceString(CallingApplicationWindowAndVerifyVisibility, 0LL, v12);
    return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
  }
  if ( WindowsIsStringEmpty(string) )
  {
    CallingApplicationWindowAndVerifyVisibility = -2147024809;
    v12 = 11208;
    goto LABEL_5;
  }
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentInternalImplementation(a2);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_ValidateAppointmentPropertyValues(a2);
    if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
    {
      a6 = 0LL;
      v13 = 0LL;
      CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                      &v25,
                                                      0LL);
      if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
      {
        CoTaskMemFree(0LL);
        CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName(
                                                        (CallerIdentity *)&a6,
                                                        v14);
        if ( CallingApplicationWindowAndVerifyVisibility < 0 )
        {
          v13 = a6;
        }
        else
        {
          v34 = 0LL;
          CoTaskMemFree(0LL);
          StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
          v17 = -1LL;
          do
            ++v17;
          while ( StringRawBuffer[v17] );
          CallingApplicationWindowAndVerifyVisibility = _AllocStringWorker<CTCoAllocPolicy>(
                                                          (__int64)&v34,
                                                          v16,
                                                          StringRawBuffer,
                                                          v17,
                                                          v23,
                                                          &v34);
          if ( CallingApplicationWindowAndVerifyVisibility < 0 )
          {
            v13 = a6;
            v7 = v34;
          }
          else
          {
            if ( a5 )
            {
              v18 = *a5;
              v19 = 1;
            }
            else
            {
              v18 = a6;
              v19 = 0;
            }
            *(_QWORD *)v24 = a2;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)v24);
            v26 = v34;
            v31 = a6;
            v28 = a4;
            v29 = v19;
            v20 = *v35;
            v30 = v18;
            v27 = v20;
            v32 = v25;
            v33 = a2;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v33);
            *(_DWORD *)v24 = 1;
            *(_QWORD *)&v24[4] = 4LL;
            CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncOperation<Windows::Internal::CHSTRINGResult,HSTRING__ *,Windows::Internal::ComTaskPoolHandler,_lambda_acaaf5df60630dc77739f0d980c419dc_>(
                                                            (__int64)v24,
                                                            v6,
                                                            v21,
                                                            (__int64)&v26);
            lambda_acaaf5df60630dc77739f0d980c419dc_::__lambda_acaaf5df60630dc77739f0d980c419dc_((__int64)&v26);
            CoTaskMemFree(0LL);
            CoTaskMemFree(0LL);
            (*(void (__fastcall **)(struct Windows::ApplicationModel::Appointments::IAppointment *))(*(_QWORD *)a2 + 16LL))(a2);
          }
          CoTaskMemFree(v7);
        }
      }
      CoTaskMemFree(v13);
    }
  }
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
