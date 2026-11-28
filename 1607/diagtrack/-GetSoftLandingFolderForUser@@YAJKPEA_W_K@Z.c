/*
 * XREFs of ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x1800440BC
 * Callers:
 *     ?UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180030544 (-UpdateCampaignFiles@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180044D68 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@$$A6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180044D88 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@$$A6AHPEAX@Z$1-CloseHandle.c)
 *     ??0?$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U?$default_delete@VCRingBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180044DB0 (--0-$unique_ptr@VCRingBuffer@Diagnostics@Microsoft@@U-$default_delete@VCRingBuffer@Diagnostics@M.c)
 *     ?GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z @ 0x180044EE8 (-GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     IsWTSQueryUserTokenPresent @ 0x180052654 (IsWTSQueryUserTokenPresent.c)
 */

__int64 __fastcall GetSoftLandingFolderForUser(ULONG SessionId, wchar_t *a2, void *a3)
{
  HANDLE *v5; // rax
  unsigned __int64 v6; // r8
  const char *v7; // r9
  int SoftLandingFolderForUser; // eax
  unsigned int LastError; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HANDLE hToken; // [rsp+40h] [rbp+18h] BYREF

  hToken = a3;
  if ( !(unsigned __int8)IsWTSQueryUserTokenPresent() )
    return 2147942527LL;
  std::unique_ptr<Microsoft::Diagnostics::CRingBuffer>::unique_ptr<Microsoft::Diagnostics::CRingBuffer>(&hToken);
  v5 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&hToken);
  if ( WTSQueryUserToken(SessionId, v5) )
  {
    SoftLandingFolderForUser = GetSoftLandingFolderForUser(hToken, (LPCWSTR)a2, v6);
    LastError = SoftLandingFolderForUser;
    if ( SoftLandingFolderForUser < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x40,
        (__int64)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
        (const char *)(unsigned int)SoftLandingFolderForUser);
    else
      LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x3F,
                  (unsigned int)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
                  v7);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>>(&hToken);
  return LastError;
}
