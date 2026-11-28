/*
 * XREFs of ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x18000B884
 * Callers:
 *     ?UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18000D9E4 (-UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ?GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z @ 0x18000AADC (-GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     IsWTSQueryUserTokenPresent @ 0x18008B6F0 (IsWTSQueryUserTokenPresent.c)
 *     ??0?$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18008CC40 (--0-$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U-$default_delete@VCRingBuffer@Diagnostics@M.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C4DF4 (--1-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x1800C8504 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 */

__int64 __fastcall GetSoftLandingFolderForUser(ULONG SessionId, wchar_t *a2, void *a3)
{
  HANDLE *v5; // rax
  __int64 v6; // r8
  const char *v7; // r9
  int SoftLandingFolderForUser; // eax
  unsigned int LastErrorPreRelease; // ebx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v13; // [rsp+40h] [rbp+18h] BYREF

  v13 = a3;
  if ( !(unsigned __int8)IsWTSQueryUserTokenPresent() )
    return 2147942527LL;
  std::unique_ptr<Microsoft::Diagnostics::CRingBuffer>::unique_ptr<Microsoft::Diagnostics::CRingBuffer>(&v13);
  v5 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&v13);
  if ( WTSQueryUserToken(SessionId, v5) )
  {
    SoftLandingFolderForUser = GetSoftLandingFolderForUser(v13, a2, v6);
    LastErrorPreRelease = SoftLandingFolderForUser;
    if ( SoftLandingFolderForUser < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x39,
        (unsigned int)"shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
        (const char *)(unsigned int)SoftLandingFolderForUser,
        v11);
    else
      LastErrorPreRelease = 0;
  }
  else
  {
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)0x38,
                            (unsigned int)"shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
                            v7);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v13);
  return LastErrorPreRelease;
}
