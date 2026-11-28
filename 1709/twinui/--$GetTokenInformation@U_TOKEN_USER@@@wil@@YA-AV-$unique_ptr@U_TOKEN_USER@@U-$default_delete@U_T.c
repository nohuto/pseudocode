/*
 * XREFs of ??$GetTokenInformation@U_TOKEN_USER@@@wil@@YA?AV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x1801D8978
 * Callers:
 *     ?GetPackagePath@ApplicationIdentityInfo@@QEBA?AVHString@Wrappers@WRL@Microsoft@@XZ @ 0x1801D9D68 (-GetPackagePath@ApplicationIdentityInfo@@QEBA-AVHString@Wrappers@WRL@Microsoft@@XZ.c)
 *     ?NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z @ 0x1801DAD14 (-NotifyLicensingActivationFailure@DesktopAppXActivator@@AEAAXPEBG@Z.c)
 * Callees:
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x1801D89F4 (--$GetTokenInformationNoThrow@U_TOKEN_USER@@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$default_d.c)
 */

// Hidden C++ exception states: #wind=1
wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER> > *__fastcall wil::GetTokenInformation<_TOKEN_USER>(
        wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER> > *result,
        void *token)
{
  HRESULT TokenInformationNo; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]

  result->_Myptr = 0LL;
  TokenInformationNo = wil::GetTokenInformationNoThrow<_TOKEN_USER>(result, token);
  if ( TokenInformationNo < 0 )
  {
    wil::details::in1diag3::_Throw_Hr(retaddr, 0xE7u, "internal\\sdk\\inc\\wil\\tokenhelpers.h", TokenInformationNo);
    __debugbreak();
  }
  return result;
}
