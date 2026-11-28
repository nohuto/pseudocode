/*
 * XREFs of ??4UserInformation@CUserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180099860
 * Callers:
 *     ??$_Remove_if@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@V_lambda_603be21aefefe7b9b45b04f4de525031_@@@std@@YAPEAUUserInformation@CUserManager@Diagnostics@Microsoft@@PEAU1234@0V_lambda_603be21aefefe7b9b45b04f4de525031_@@@Z @ 0x1800990B4 (--$_Remove_if@PEAUUserInformation@CUserManager@Diagnostics@Microsoft@@V_lambda_603be21aefefe7b9b.c)
 *     ?RemoveUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18009B1C4 (-RemoveUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18002DE1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CUserManager::UserInformation::operator=(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = *(_QWORD *)a2;
  std::wstring::operator=((_QWORD *)(a1 + 8), (_QWORD *)(a2 + 8));
  std::wstring::operator=((_QWORD *)(a1 + 40), (_QWORD *)(a2 + 40));
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(a2 + 72);
  return a1;
}
