/*
 * XREFs of ?IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z @ 0x1800BD654
 * Callers:
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800BC994 (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800029A8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CreateWellKnownSid @ 0x180074730 (CreateWellKnownSid.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 *     ?IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z @ 0x1800BD560 (-IsKeyOwnedByUser@RegistryKey@Common@@SAJQEAUHKEY__@@PEAXPEA_N@Z.c)
 */

__int64 __fastcall AppXMiniRepository::IsRegistryKeyOwnedBySystem(HKEY hKey)
{
  const char *v2; // r9
  int IsKeyOwnedByUser; // eax
  unsigned int v5; // ebx
  bool v6; // [rsp+20h] [rbp-78h] BYREF
  DWORD cbSid[3]; // [rsp+24h] [rbp-74h] BYREF
  _BYTE pSid[80]; // [rsp+30h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  cbSid[0] = 68;
  if ( !CreateWellKnownSid(WinLocalSystemSid, 0LL, pSid, cbSid) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x4AE,
             (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
             v2);
  IsKeyOwnedByUser = Common::RegistryKey::IsKeyOwnedByUser(hKey, pSid, &v6);
  v5 = IsKeyOwnedByUser;
  if ( IsKeyOwnedByUser >= 0 )
    return !v6 ? 0x8007064A : 0;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x4B2,
    (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)(unsigned int)IsKeyOwnedByUser);
  return v5;
}
