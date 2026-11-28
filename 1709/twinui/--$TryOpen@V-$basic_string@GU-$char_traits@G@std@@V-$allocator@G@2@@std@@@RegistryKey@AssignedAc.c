/*
 * XREFs of ??$TryOpen@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@RegistryKey@AssignedAccess@Internal@Windows@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKAEAV0123@@Z @ 0x180086F40
 * Callers:
 *     _lambda_b56cfc4785c799811b3187062f9969aa_::operator() @ 0x180086C9C (_lambda_b56cfc4785c799811b3187062f9969aa_--operator().c)
 *     _lambda_c9a076183ada6c0fd99126246970d6bd_::operator() @ 0x180086D5C (_lambda_c9a076183ada6c0fd99126246970d6bd_--operator().c)
 * Callees:
 *     ??$TryOpen@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@RegistryKey@AssignedAccess@Internal@Windows@@SAJPEAUHKEY__@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKAEAV0123@@Z @ 0x180086FC4 (--$TryOpen@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@RegistryK_ea_180086FC4.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180087C3C (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180087CFC (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::AssignedAccess::RegistryKey::TryOpen<std::wstring>(
        Windows::Internal::AssignedAccess::RegistryKey *this,
        std::wstring *subKeyName,
        unsigned int resultKey,
        unsigned int a4,
        Windows::Internal::AssignedAccess::RegistryKey *samDesired)
{
  std::wstring *v7; // rax
  unsigned int v8; // r8d
  unsigned int v9; // r9d
  unsigned int v10; // ebx
  std::wstring v12; // [rsp+40h] [rbp-38h] BYREF
  std::wstring *v13; // [rsp+60h] [rbp-18h]

  v13 = subKeyName;
  std::wstring::wstring(&v12, subKeyName);
  v10 = Windows::Internal::AssignedAccess::RegistryKey::TryOpen<std::wstring>(this->m_key.m_ptr, v7, v8, v9, samDesired);
  std::wstring::_Tidy(subKeyName, 1, 0LL);
  return v10;
}
