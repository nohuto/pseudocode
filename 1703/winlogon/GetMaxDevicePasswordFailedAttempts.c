/*
 * XREFs of GetMaxDevicePasswordFailedAttempts @ 0x1400094BC
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x14000C170 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x140067BA8 (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     ProcessLogonFailure @ 0x140069920 (ProcessLogonFailure.c)
 * Callees:
 *     ?InitEasPolicy@CEasPolicySettings@@AEAAXXZ @ 0x1400095D8 (-InitEasPolicy@CEasPolicySettings@@AEAAXXZ.c)
 *     ?EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z @ 0x1400096B0 (-EasEngineGetPolicies@@YAJHPEAXKPEAKPEAPEAU_tagEASPolicy@@@Z.c)
 *     ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x140029778 (-_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z.c)
 *     ?Free@?$CAutoPtr@PEAUHKEY__@@$1?CloseRegKey@@YAXPEAU1@@Z@@AEAAXXZ @ 0x1400394B8 (-Free@-$CAutoPtr@PEAUHKEY__@@$1-CloseRegKey@@YAXPEAU1@@Z@@AEAAXXZ.c)
 */

__int64 __fastcall GetMaxDevicePasswordFailedAttempts(void *a1)
{
  CEasPolicySettings *v2; // rcx
  unsigned int v3; // edi
  unsigned int v4; // ebx
  unsigned int v6; // ecx
  __int64 v7; // rax
  HKEY hKey[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int Data; // [rsp+68h] [rbp+28h] BYREF
  struct _tagEASPolicy *cbData; // [rsp+70h] [rbp+30h] BYREF
  DWORD Type; // [rsp+78h] [rbp+38h] BYREF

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
    v3 = 0;
  }
  else
  {
    v2 = (CEasPolicySettings *)hKey[0];
    v3 = Data;
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
    if ( v3 - 1 <= 2 )
      v3 = 4;
  }
  CEasPolicySettings::InitEasPolicy(v2);
  if ( dword_14009720C )
  {
    v4 = 0;
  }
  else
  {
    Data = 0;
    cbData = 0LL;
    if ( EasEngineGetPolicies(a1 == 0LL, a1, 4u, &Data, &cbData) >= 0 && Data )
    {
      v4 = 0;
      v6 = 0;
      while ( *((_DWORD *)cbData + 8 * v6) != 6 )
      {
        if ( ++v6 >= Data )
          goto LABEL_24;
      }
      v4 = 999;
      v7 = 32LL * v6;
      if ( *(_DWORD *)((char *)cbData + v7 + 16) < 0x3E7u )
        v4 = *(_DWORD *)((char *)cbData + v7 + 16);
LABEL_24:
      _FreePolicies(Data, cbData);
    }
    else
    {
      v4 = 0;
    }
    if ( v4 - 1 <= 2 )
      v4 = 4;
  }
  if ( !v3 )
    return v4;
  if ( v4 )
  {
    if ( v3 < v4 )
      return v3;
    return v4;
  }
  return v3;
}
