/*
 * XREFs of ??4UserInformation@CUserManager@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x1800E9874
 * Callers:
 *     ?RemoveUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x1800EB3D0 (-RemoveUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180046C18 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::CUserManager::UserInformation::operator=(__int64 a1, __int64 a2)
{
  *(_QWORD *)a1 = *(_QWORD *)a2;
  std::wstring::operator=((void **)(a1 + 8), (void **)(a2 + 8));
  std::wstring::operator=((void **)(a1 + 40), (void **)(a2 + 40));
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(a2 + 72);
  return a1;
}
