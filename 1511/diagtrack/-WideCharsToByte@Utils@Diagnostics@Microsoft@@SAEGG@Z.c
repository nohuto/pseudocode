/*
 * XREFs of ?WideCharsToByte@Utils@Diagnostics@Microsoft@@SAEGG@Z @ 0x1800EB180
 * Callers:
 *     ?StoreValueData@CSetRegKeyAction@Diagnostics@Microsoft@@AEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800EAC08 (-StoreValueData@CSetRegKeyAction@Diagnostics@Microsoft@@AEAAXAEBV-$basic_string@GU-$char_traits@.c)
 *     ?ConvertHexStringToBuffer@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAXKAEAK@Z @ 0x1800F23AC (-ConvertHexStringToBuffer@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     ?WideCharToByte@Utils@Diagnostics@Microsoft@@CAEG@Z @ 0x1800EB11C (-WideCharToByte@Utils@Diagnostics@Microsoft@@CAEG@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::WideCharsToByte(unsigned __int16 a1, unsigned __int16 a2)
{
  int v3; // ebx

  v3 = 16 * (unsigned __int8)Microsoft::Diagnostics::Utils::WideCharToByte(a1);
  return v3 + (unsigned int)Microsoft::Diagnostics::Utils::WideCharToByte(a2);
}
