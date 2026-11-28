/*
 * XREFs of ?IsDeviceCapabilitySupportedForPrelaunch@CApplicationPreLaunch@@AEAAHPEAX@Z @ 0x1804A7A28
 * Callers:
 *     ?IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z @ 0x180157698 (-IsApplicationEligibleForPreLaunch@CApplicationPreLaunch@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

__int64 __fastcall CApplicationPreLaunch::IsDeviceCapabilitySupportedForPrelaunch(
        CApplicationPreLaunch *this,
        void *a2)
{
  unsigned int v2; // ebx
  DWORD *v3; // rsi
  unsigned int i; // edi
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]

  v2 = 0;
  v3 = (DWORD *)&v9;
  for ( i = 0; i < 4; *v3++ = *GetSidSubAuthority(a2, ++i) )
    ;
  v6 = v9 - MicrophoneCapabilityGUID;
  if ( v9 == MicrophoneCapabilityGUID )
    v6 = v10 - 0x3F2C9774D41C7096LL;
  if ( v6 )
  {
    v7 = v9 - WebCamCapabilityGUID;
    if ( v9 == WebCamCapabilityGUID )
      v7 = v10 - 0x446EC49946B9559BLL;
    if ( v7 )
      return 1;
  }
  return v2;
}
