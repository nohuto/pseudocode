/*
 * XREFs of ?MapNotificationIDToContent@CLicensingMappings@@SAJW4LastNotificationID@CNameValuePairs@@PEAPEAG@Z @ 0x180044188
 * Callers:
 *     ?GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x18003C748 (-GetErrorDescription@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CLicensingMappings::MapNotificationIDToContent(int a1, const wchar_t **a2)
{
  unsigned int v2; // ebx
  const wchar_t *v5; // rcx
  int *v6; // rdx
  unsigned int v7; // eax
  int v9; // [rsp+20h] [rbp-E0h] BYREF
  const wchar_t *v10; // [rsp+28h] [rbp-D8h]
  int v11; // [rsp+30h] [rbp-D0h]
  const wchar_t *v12; // [rsp+38h] [rbp-C8h]
  int v13; // [rsp+40h] [rbp-C0h]
  const wchar_t *v14; // [rsp+48h] [rbp-B8h]
  int v15; // [rsp+50h] [rbp-B0h]
  const wchar_t *v16; // [rsp+58h] [rbp-A8h]
  int v17; // [rsp+60h] [rbp-A0h]
  const wchar_t *v18; // [rsp+68h] [rbp-98h]
  int v19; // [rsp+70h] [rbp-90h]
  const wchar_t *v20; // [rsp+78h] [rbp-88h]
  int v21; // [rsp+80h] [rbp-80h]
  const wchar_t *v22; // [rsp+88h] [rbp-78h]
  int v23; // [rsp+90h] [rbp-70h]
  const wchar_t *v24; // [rsp+98h] [rbp-68h]
  int v25; // [rsp+A0h] [rbp-60h]
  const wchar_t *v26; // [rsp+A8h] [rbp-58h]
  int v27; // [rsp+B0h] [rbp-50h]
  const wchar_t *v28; // [rsp+B8h] [rbp-48h]
  int v29; // [rsp+C0h] [rbp-40h]
  const wchar_t *v30; // [rsp+C8h] [rbp-38h]
  int v31; // [rsp+D0h] [rbp-30h]
  const wchar_t *v32; // [rsp+D8h] [rbp-28h]
  int v33; // [rsp+E0h] [rbp-20h]
  const wchar_t *v34; // [rsp+E8h] [rbp-18h]
  int v35; // [rsp+F0h] [rbp-10h]
  const wchar_t *v36; // [rsp+F8h] [rbp-8h]
  int v37; // [rsp+100h] [rbp+0h]
  const wchar_t *v38; // [rsp+108h] [rbp+8h]
  int v39; // [rsp+110h] [rbp+10h]
  const wchar_t *v40; // [rsp+118h] [rbp+18h]

  v2 = 0;
  if ( a1 && a2 && (v5 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT", a1 > 0) )
  {
    v9 = 2;
    v10 = L"SystemSettings_Activate_NEVER_ACTIVATED_CONTENT";
    v6 = &v9;
    v11 = 3;
    v12 = L"SystemSettings_Activation_IDS_TIMEBOMB_CONTENT";
    v16 = L"SystemSettings_Activation_REBOOT_CONTENT";
    v18 = L"SystemSettings_Activation_NO_PRODUCT_KEY_CONTENT";
    v20 = L"SystemSettings_Activation_IDS_HARDWARE_OOT_CONTENT";
    v22 = L"SystemSettings_Activation_COA_CONTENT";
    v24 = L"SystemSettings_Activation_LICENSE_EXPIRING_CONTENT";
    v26 = L"SystemSettings_Activation_LICENSE_EXPIRING_CONTENT";
    v28 = L"SystemSettings_Activation_VOLUME_SLP_CONTENT";
    v30 = L"SystemSettings_Activation_VOLUME_BINDING_CONTENT";
    v32 = L"SystemSettings_Activation_VOLUME_BINDING_CONTENT";
    v34 = L"SystemSettings_Activation_TIMEBASED_EXPIRED_CONTENT";
    v38 = L"SystemSettings_Activation_OEM_SLP_CONTENT";
    v7 = 0;
    v13 = 4;
    v14 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v15 = 5;
    v17 = 12;
    v19 = 9;
    v21 = 14;
    v23 = 10;
    v25 = 1;
    v27 = 16;
    v29 = 17;
    v31 = 7;
    v33 = 11;
    v35 = 13;
    v36 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    v37 = 15;
    v39 = 19;
    v40 = L"SystemSettings_Activation_UNKNOWN_ERROR_CONTENT";
    while ( a1 != *v6 )
    {
      ++v7;
      v6 += 4;
      if ( v7 >= 0x10 )
        goto LABEL_10;
    }
    v5 = (&v10)[2 * v7];
LABEL_10:
    *a2 = v5;
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
