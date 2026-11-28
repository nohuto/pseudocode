/*
 * XREFs of ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x180086D9C
 * Callers:
 *     ?_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z @ 0x1800A43E0 (-_GetUserChoice@CAssocProgidElement@@IEAAPEBGAEAVCUserChoice@@AEAVCProgidArray@@_N@Z.c)
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x1803AC9CC (-IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x18002E2E8 (--$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$default_d.c)
 *     ?IsJitRegistrationOrMultiUserManifestedAppsSupported@StateRepoHelpers@@YA_NXZ @ 0x18002E3DC (-IsJitRegistrationOrMultiUserManifestedAppsSupported@StateRepoHelpers@@YA_NXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACF68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

bool __fastcall StateRepoHelpers::QueryStateRepoForProgIdPresence(StateRepoHelpers *this, const unsigned __int16 *a2)
{
  int TokenInformationNo; // eax
  void *v4; // rbx
  __int64 v6; // rdx
  int v7; // eax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  void *lpMem; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = 0;
  if ( !StateRepoHelpers::IsJitRegistrationOrMultiUserManifestedAppsSupported(this) )
  {
    lpMem = 0LL;
    TokenInformationNo = wil::GetTokenInformationNoThrow<_TOKEN_USER>(&lpMem);
    v4 = lpMem;
    if ( TokenInformationNo < 0 )
    {
      v6 = 75LL;
    }
    else
    {
      TokenInformationNo = ExtensionProgIdExists(*(_QWORD *)lpMem, this, &v8);
      if ( TokenInformationNo >= 0 )
        goto LABEL_4;
      v6 = 77LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)TokenInformationNo,
      v8);
LABEL_4:
    if ( v4 )
      CZeroInitNew::operator delete(v4);
    return v8 != 0;
  }
  v7 = ExtensionProgIdExists(0LL, this, &v8);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x52,
      (unsigned int)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v7,
      v8);
  return v8 != 0;
}
