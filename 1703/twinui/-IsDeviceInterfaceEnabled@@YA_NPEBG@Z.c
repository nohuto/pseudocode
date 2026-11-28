/*
 * XREFs of ?IsDeviceInterfaceEnabled@@YA_NPEBG@Z @ 0x1803F6554
 * Callers:
 *     ?OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z @ 0x1804052BC (-OnDafChallengeComplete@MiracastDeviceChallenge@@AEAAXJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

char __fastcall IsDeviceInterfaceEnabled(const wchar_t *pszInterfaceID)
{
  char v1; // bl
  __int64 v2; // rax
  unsigned int ulPropertyCount; // [rsp+40h] [rbp-48h]

  v1 = 0;
  if ( (int)DevGetObjectProperties(1LL, pszInterfaceID, 0LL, 1LL) >= 0 && ulPropertyCount == 1 && MEMORY[0x10] == 3 )
  {
    v2 = MEMORY[0] - *(_QWORD *)&DEVPKEY_DeviceInterface_Enabled.fmtid.Data1;
    if ( MEMORY[0] == *(_QWORD *)&DEVPKEY_DeviceInterface_Enabled.fmtid.Data1 )
      v2 = MEMORY[8] - *(_QWORD *)DEVPKEY_DeviceInterface_Enabled.fmtid.Data4;
    if ( !v2 && MEMORY[0x20] == 17 )
      return *MEMORY[0x28] == 0xFF;
  }
  return v1;
}
