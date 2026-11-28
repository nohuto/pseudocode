/*
 * XREFs of GetMaxDevicePasswordFailedAttempts @ 0x14001AB40
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140019840 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x140062040 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ProcessLogonFailure @ 0x140063DD0 (ProcessLogonFailure.c)
 * Callees:
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x14001DD20 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?InitEasPolicy@CEasPolicySettings@@AEAAXXZ @ 0x1400279B4 (-InitEasPolicy@CEasPolicySettings@@AEAAXXZ.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x1400297E0 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     ?Free@?$CAutoPtr@PEAUHKEY__@@$1?CloseRegKey@@YAXPEAU1@@Z@@AEAAXXZ @ 0x140038930 (-Free@-$CAutoPtr@PEAUHKEY__@@$1-CloseRegKey@@YAXPEAU1@@Z@@AEAAXXZ.c)
 */

__int64 __fastcall GetMaxDevicePasswordFailedAttempts(void *a1)
{
  unsigned int v2; // ebx
  CEasPolicySettings *v3; // rcx
  unsigned int v4; // edi
  unsigned int v6; // edx
  int v7; // eax
  HKEY hKey[5]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int Data; // [rsp+68h] [rbp+10h] BYREF
  struct _tagEASPolicy *cbData; // [rsp+70h] [rbp+18h] BYREF
  DWORD Type; // [rsp+78h] [rbp+20h] BYREF

  v2 = 0;
  hKey[0] = 0LL;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
         0,
         0x20019u,
         hKey)
    || (Data = 0,
        Type = 0,
        LODWORD(cbData) = 4,
        RegQueryValueExW(hKey[0], L"MaxDevicePasswordFailedAttempts", 0LL, &Type, (LPBYTE)&Data, (LPDWORD)&cbData)) )
  {
    CAutoPtr<HKEY__ *,&void CloseRegKey(HKEY__ *)>::Free(hKey);
    v4 = 0;
  }
  else
  {
    v3 = (CEasPolicySettings *)hKey[0];
    v4 = Data;
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
    if ( v4 - 1 <= 2 )
      v4 = 4;
  }
  CEasPolicySettings::InitEasPolicy(v3);
  if ( !dword_14008FE7C )
  {
    Data = 0;
    cbData = 0LL;
    if ( EasEngineGetPolicies(a1 == 0LL, a1, 4u, &Data, &cbData) >= 0 )
    {
      if ( Data )
      {
        v6 = 0;
        while ( *((_DWORD *)cbData + 8 * v6) != 6 )
        {
          if ( ++v6 >= Data )
            goto LABEL_22;
        }
        v7 = 999;
        if ( *((_DWORD *)cbData + 8 * v6 + 4) < 0x3E7u )
          v7 = *((_DWORD *)cbData + 8 * v6 + 4);
        v2 = v7;
LABEL_22:
        _FreePolicies(Data, cbData);
        if ( v2 - 1 <= 2 )
          v2 = 4;
      }
    }
  }
  if ( !v4 )
    return v2;
  if ( v2 )
  {
    if ( v4 < v2 )
      return v4;
    return v2;
  }
  return v4;
}
