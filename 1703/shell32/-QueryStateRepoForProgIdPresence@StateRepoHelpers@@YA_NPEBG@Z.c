/*
 * XREFs of ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x1803BB910
 * Callers:
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x1800B9364 (-IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2068 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ??$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x1801F32C4 (--$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$default_d.c)
 *     ?IsJitRegistrationOrMultiUserManifestedAppsSupported@StateRepoHelpers@@YA_NXZ @ 0x1801F5500 (-IsJitRegistrationOrMultiUserManifestedAppsSupported@StateRepoHelpers@@YA_NXZ.c)
 */

bool __fastcall StateRepoHelpers::QueryStateRepoForProgIdPresence(StateRepoHelpers *this, const unsigned __int16 *a2)
{
  int TokenInformationNo; // eax
  void *v4; // rbx
  __int64 v5; // rdx
  int v6; // eax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  void *lpMem; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v8 = 0;
  if ( !StateRepoHelpers::IsJitRegistrationOrMultiUserManifestedAppsSupported(this) )
  {
    lpMem = 0LL;
    TokenInformationNo = wil::GetTokenInformationNoThrow<_TOKEN_USER>(&lpMem);
    v4 = lpMem;
    if ( TokenInformationNo >= 0 )
    {
      TokenInformationNo = ExtensionProgIdExists(*(_QWORD *)lpMem, this, &v8);
      if ( TokenInformationNo >= 0 )
        goto LABEL_7;
      v5 = 77LL;
    }
    else
    {
      v5 = 75LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v5,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)TokenInformationNo);
LABEL_7:
    if ( v4 )
      CZeroInitNew::operator delete(v4);
    return v8 != 0;
  }
  v6 = ExtensionProgIdExists(0LL, this, &v8);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      82LL,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\staterepohelpers.h",
      (const char *)(unsigned int)v6);
  return v8 != 0;
}
