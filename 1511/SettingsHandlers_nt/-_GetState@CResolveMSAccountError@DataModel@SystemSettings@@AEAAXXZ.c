/*
 * XREFs of ?_GetState@CResolveMSAccountError@DataModel@SystemSettings@@AEAAXXZ @ 0x1801EB604
 * Callers:
 *     ?GetActionDescription@CResolveMSAccountError@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801D97E0 (-GetActionDescription@CResolveMSAccountError@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@.c)
 *     ?get_Description@CResolveMSAccountError@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801ED260 (-get_Description@CResolveMSAccountError@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?get_IsApplicable@CResolveMSAccountError@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801EEB40 (-get_IsApplicable@CResolveMSAccountError@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sddS @ 0x1801F0794 (WPP_SF_sddS.c)
 *     ?GetCurrentUserConnectedState@@YAJPEA_N@Z @ 0x18025B380 (-GetCurrentUserConnectedState@@YAJPEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CResolveMSAccountError::_GetState(
        SystemSettings::DataModel::CResolveMSAccountError *this)
{
  int *Value; // r14
  int *v3; // r15
  HRESULT v4; // eax
  char v5; // r8
  int v6; // eax
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  const wchar_t *v12; // rax
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  unsigned int v18; // ecx
  __int64 v19; // rcx
  LPVOID ppv; // [rsp+90h] [rbp+38h] BYREF
  DWORD v21; // [rsp+98h] [rbp+40h] BYREF
  int TlsValue; // [rsp+A0h] [rbp+48h] BYREF
  int *v23; // [rsp+A8h] [rbp+50h]

  if ( *((_BYTE *)this + 232) )
    return;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v23 = Value;
  if ( Value )
    ++*Value;
  v3 = (int *)((char *)this + 236);
  *((_DWORD *)this + 59) = -1;
  *((_QWORD *)this + 30) = &pszDefault;
  *((_QWORD *)this + 31) = &pszDefault;
  *((_BYTE *)this + 256) = 0;
  if ( GetSystemMetrics(67) || (GetCurrentUserConnectedState((bool *)&ppv), !(_BYTE)ppv) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v18 = 5 * (*Value + 1);
      if ( v18 > 0x1E1 )
        v19 = 0LL;
      else
        v19 = 479LL - v18;
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x19u,
        &WPP_448dd73828f06caffe1488d82050e5c3_Traceguids,
        &asc_18032A0F0[v19]);
    }
    goto LABEL_47;
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(&CLSID_ConnectedAccountStateChange, 0LL, 1u, &GUID_b5b0b6cf_ea52_4922_9376_695634758329, &ppv);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(LPVOID, char *, _QWORD))(*(_QWORD *)ppv + 32LL))(
           ppv,
           (char *)this + 236,
           (unsigned int)v4);
    v5 = v6;
    if ( v6 >= 0 )
    {
      *((_BYTE *)this + 256) = 1;
      v7 = *v3;
      if ( *v3 > 6 )
      {
        v13 = v7 - 7;
        if ( !v13 )
          goto LABEL_35;
        v14 = v13 - 1;
        if ( !v14 )
        {
          *((_QWORD *)this + 30) = L"SystemSettings_Msa_Error_Text_CAS_CONFIRM_CHANGES";
          v12 = L"SystemSettings_Msa_Error_Link_CAS_CONFIRM_CHANGES";
          goto LABEL_36;
        }
        v15 = v14 - 1;
        if ( !v15 )
        {
          *((_QWORD *)this + 30) = L"SystemSettings_Msa_Error_Text_CAS_IMPROVE_SAFETY";
          v12 = L"SystemSettings_Msa_Error_Link_CAS_IMPROVE_SAFETY";
          goto LABEL_36;
        }
        v16 = v15 - 1;
        if ( !v16 )
        {
          *((_QWORD *)this + 30) = L"SystemSettings_Msa_Error_Text_CAS_CONFIRM_PC";
          v12 = L"SystemSettings_Msa_Error_Link_CAS_CONFIRM_PC";
          goto LABEL_36;
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          *((_QWORD *)this + 30) = L"SystemSettings_Msa_Error_Text_CAS_CLOUD_PASSWORD_CHANGED_DOMAIN_USER";
          v12 = L"SystemSettings_Msa_Error_Link_CAS_CLOUD_PASSWORD_CHANGED_DOMAIN_USER";
          goto LABEL_36;
        }
        if ( v17 != 1 )
          goto LABEL_35;
      }
      else
      {
        if ( v7 == 6 )
        {
          *((_QWORD *)this + 30) = L"SystemSettings_Msa_Error_Text_CAS_MUST_VERIFY_EMAIL";
          v12 = L"SystemSettings_Msa_Error_Link_CAS_MUST_VERIFY_EMAIL";
          goto LABEL_36;
        }
        if ( v7 )
        {
          v8 = v7 - 1;
          if ( !v8 )
          {
            *((_QWORD *)this + 30) = L"SystemSettings_Msa_Error_Text_CAS_CLOUD_PASSWORD_CHANGED";
            v12 = L"SystemSettings_Msa_Error_Link_CAS_CLOUD_PASSWORD_CHANGED";
            goto LABEL_36;
          }
          v9 = v8 - 1;
          if ( !v9 )
          {
            *((_QWORD *)this + 30) = L"SystemSettings_Msa_Error_Text_CAS_CLOUD_USERNAME_CHANGED";
            v12 = L"SystemSettings_Msa_Error_Link_CAS_CLOUD_USERNAME_CHANGED";
            goto LABEL_36;
          }
          v10 = v9 - 1;
          if ( !v10 )
          {
            *((_QWORD *)this + 30) = L"SystemSettings_Msa_Error_Text_CAS_NEED_PARENTAL_CONSENT";
            v12 = L"SystemSettings_Msa_Error_Link_CAS_NEED_PARENTAL_CONSENT";
            goto LABEL_36;
          }
          v11 = v10 - 1;
          if ( !v11 )
          {
            *((_QWORD *)this + 30) = L"SystemSettings_Msa_Error_Text_CAS_EXPIRED_ACCOUNT";
            v12 = L"SystemSettings_Msa_Error_Link_CAS_EXPIRED_ACCOUNT";
            goto LABEL_36;
          }
          if ( v11 == 1 )
          {
            *((_QWORD *)this + 30) = L"SystemSettings_Msa_Error_Text_CAS_SUSPENDED_ACCOUNT";
            v12 = L"SystemSettings_Msa_Error_Link_CAS_SUSPENDED_ACCOUNT";
LABEL_36:
            *((_QWORD *)this + 31) = v12;
            goto LABEL_37;
          }
LABEL_35:
          *((_QWORD *)this + 30) = L"SystemSettings_Msa_Error_Text_CAS_ID_MISSING_INFORMATION";
          v12 = L"SystemSettings_Msa_Error_Link_CAS_ID_MISSING_INFORMATION";
          goto LABEL_36;
        }
      }
      *((_BYTE *)this + 256) = 0;
    }
  }
LABEL_37:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_sddS(*((_QWORD *)WPP_GLOBAL_Control + 2), v5, *v3, *((_QWORD *)this + 31));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
LABEL_47:
  *((_BYTE *)this + 232) = 1;
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
}
