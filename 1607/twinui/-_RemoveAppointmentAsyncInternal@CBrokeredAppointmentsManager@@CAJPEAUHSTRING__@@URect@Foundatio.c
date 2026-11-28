/*
 * XREFs of ?_RemoveAppointmentAsyncInternal@CBrokeredAppointmentsManager@@CAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAUDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x1802B6960
 * Callers:
 *     ?ShowRemoveAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x1802B5960 (-ShowRemoveAppointmentAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@W.c)
 *     ?ShowRemoveAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@UDateTime@45@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x1802B59A0 (-ShowRemoveAppointmentWithPlacementAndDateAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__.c)
 *     ?ShowRemoveAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect@Foundation@Windows@@W4Placement@Popups@UI@5@PEAPEAU?$IAsyncOperation@_N@45@@Z @ 0x1802B59E0 (-ShowRemoveAppointmentWithPlacementAsync@CBrokeredAppointmentsManager@@UEAAJPEAUHSTRING__@@URect.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800FE030 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$MakeAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@V_lambda_3c8db86888db6e0072050c9bcd035c12_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@AEBV_lambda_3c8db86888db6e0072050c9bcd035c12_@@@Z @ 0x1802AE1D0 (--$MakeAsyncOperation@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@V_lambda_.c)
 *     _lambda_3c8db86888db6e0072050c9bcd035c12_::__lambda_3c8db86888db6e0072050c9bcd035c12_ @ 0x1802AF8B4 (_lambda_3c8db86888db6e0072050c9bcd035c12_--__lambda_3c8db86888db6e0072050c9bcd035c12_.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1802B3C24 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@@PEAPEAG@Z @ 0x1802B68B4 (-_GetCallingApplicationWindowAndVerifyVisibility@CBrokeredAppointmentsManager@@CAJPEAPEAUHWND__@.c)
 *     ?GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z @ 0x180590804 (-GetCallingProcessPackageFamilyName@CallerIdentity@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CBrokeredAppointmentsManager::_RemoveAppointmentAsyncInternal(
        HSTRING string,
        __int128 *a2,
        int a3,
        __int64 *a4,
        __int64 *a5)
{
  __int64 *v5; // r12
  void *v6; // rbx
  __int64 *v10; // rdi
  int CallingApplicationWindowAndVerifyVisibility; // esi
  unsigned __int16 **v12; // rdx
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rdx
  __int128 v18; // xmm0
  __int64 v20; // [rsp+20h] [rbp-60h]
  _BYTE v21[12]; // [rsp+30h] [rbp-50h] BYREF
  HWND v22; // [rsp+40h] [rbp-40h] BYREF
  LPVOID v23; // [rsp+48h] [rbp-38h] BYREF
  __int128 v24; // [rsp+50h] [rbp-30h]
  int v25; // [rsp+60h] [rbp-20h]
  char v26; // [rsp+64h] [rbp-1Ch]
  __int64 v27; // [rsp+68h] [rbp-18h]
  __int64 v28; // [rsp+70h] [rbp-10h]
  HWND v29; // [rsp+78h] [rbp-8h]

  v5 = a5;
  v6 = 0LL;
  a5 = 0LL;
  *v5 = 0LL;
  v10 = 0LL;
  CallingApplicationWindowAndVerifyVisibility = CBrokeredAppointmentsManager::_GetCallingApplicationWindowAndVerifyVisibility(
                                                  &v22,
                                                  0LL);
  if ( CallingApplicationWindowAndVerifyVisibility >= 0 )
  {
    CoTaskMemFree(0LL);
    CallingApplicationWindowAndVerifyVisibility = CallerIdentity::GetCallingProcessPackageFamilyName(
                                                    (CallerIdentity *)&a5,
                                                    v12);
    if ( CallingApplicationWindowAndVerifyVisibility < 0 )
      goto LABEL_15;
    if ( WindowsIsStringEmpty(string) )
    {
      CallingApplicationWindowAndVerifyVisibility = -2147024809;
      OriginateErrorWithResourceString(0x80070057, 0LL, 0x2BC8u);
    }
    if ( CallingApplicationWindowAndVerifyVisibility < 0 )
    {
LABEL_15:
      v10 = a5;
    }
    else
    {
      *(_QWORD *)v21 = 0LL;
      CoTaskMemFree(0LL);
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      v15 = -1LL;
      do
        ++v15;
      while ( StringRawBuffer[v15] );
      CallingApplicationWindowAndVerifyVisibility = _AllocStringWorker<CTCoAllocPolicy>(
                                                      (__int64)v21,
                                                      v14,
                                                      StringRawBuffer,
                                                      v15,
                                                      v20,
                                                      (unsigned __int16 **)v21);
      if ( CallingApplicationWindowAndVerifyVisibility < 0 )
      {
        v10 = a5;
        v6 = *(void **)v21;
      }
      else
      {
        if ( a4 )
        {
          v17 = *a4;
          LOBYTE(v16) = 1;
        }
        else
        {
          v17 = (__int64)a5;
          LOBYTE(v16) = 0;
        }
        v23 = *(LPVOID *)v21;
        v27 = v17;
        v28 = (__int64)a5;
        v25 = a3;
        v18 = *a2;
        v26 = v16;
        v24 = v18;
        v29 = v22;
        *(_DWORD *)v21 = 1;
        *(_QWORD *)&v21[4] = 4LL;
        CallingApplicationWindowAndVerifyVisibility = Windows::Internal::MakeAsyncOperation<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler,_lambda_3c8db86888db6e0072050c9bcd035c12_>(
                                                        (__int64)v21,
                                                        v5,
                                                        v16,
                                                        (__int64)&v23);
        lambda_3c8db86888db6e0072050c9bcd035c12_::__lambda_3c8db86888db6e0072050c9bcd035c12_(&v23);
        CoTaskMemFree(0LL);
        CoTaskMemFree(0LL);
      }
      CoTaskMemFree(v6);
    }
  }
  CoTaskMemFree(v10);
  return (unsigned int)CallingApplicationWindowAndVerifyVisibility;
}
