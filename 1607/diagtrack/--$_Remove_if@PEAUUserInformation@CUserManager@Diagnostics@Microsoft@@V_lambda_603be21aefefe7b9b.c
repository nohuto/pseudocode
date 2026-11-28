/*
 * XREFs of ??$_Remove_if@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@V_lambda_603be21aefefe7b9b45b04f4de525031_@@@std@@YAPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@0V_lambda_603be21aefefe7b9b45b04f4de525031_@@@Z @ 0x1800990B4
 * Callers:
 *     ?RemoveUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18009B1C4 (-RemoveUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ??4UserInformation@CUserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180099860 (--4UserInformation@CUserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 */

__int64 __fastcall std::_Remove_if<Microsoft::Diagnostics::CUserManager::UserInformation *,_lambda_603be21aefefe7b9b45b04f4de525031_>(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // rbx
  __int64 i; // rdi
  __int64 v6; // rcx
  __int64 v8; // [rsp+40h] [rbp+18h]

  v8 = a3;
  v3 = (_QWORD *)(a1 + 80);
  for ( i = a1; v3 != a2; v3 += 10 )
  {
    if ( *v3 != a3 )
    {
      v6 = i;
      i += 80LL;
      Microsoft::Diagnostics::CUserManager::UserInformation::operator=(v6, v3);
      a3 = v8;
    }
  }
  return i;
}
