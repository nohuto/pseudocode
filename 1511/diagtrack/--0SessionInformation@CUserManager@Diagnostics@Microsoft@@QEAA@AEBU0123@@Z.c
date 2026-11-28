/*
 * XREFs of ??0SessionInformation@CUserManager@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x1800C8380
 * Callers:
 *     ??$_Rotate@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@_JU1234@@std@@YAXPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@00PEA_J0@Z @ 0x1800C7B88 (--$_Rotate@PEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@_JU1234@@std@@YAXPEAUSessi.c)
 *     ??$construct@USessionInformation@CUserManager@Diagnostics@Microsoft@@U1234@@?$_Wrap_alloc@V?$allocator@USessionInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAUSessionInformation@CUserManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1800C7E44 (--$construct@USessionInformation@CUserManager@Diagnostics@Microsoft@@U1234@@-$_Wrap_alloc@V-$all.c)
 * Callees:
 *     ??0?$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@CUserManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x1800C7F28 (--0-$vector@UUserInformation@CUserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformation@C.c)
 */

Microsoft::Diagnostics::CUserManager::SessionInformation *__fastcall Microsoft::Diagnostics::CUserManager::SessionInformation::SessionInformation(
        Microsoft::Diagnostics::CUserManager::SessionInformation *this,
        const struct Microsoft::Diagnostics::CUserManager::SessionInformation *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  std::vector<Microsoft::Diagnostics::CUserManager::UserInformation>::vector<Microsoft::Diagnostics::CUserManager::UserInformation>(
    (__int64)this + 8,
    (_QWORD **)a2 + 1);
  return this;
}
