/*
 * XREFs of ?ocslen@@YAHPEBG@Z @ 0x180056F7C
 * Callers:
 *     ?Add@CExpansionVector@ATL@@QEAAHPEBG0@Z @ 0x180053D50 (-Add@CExpansionVector@ATL@@QEAAHPEBG0@Z.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x180056920 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x180056B90 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ?ocscpy_s@@YA_NPEAG_KPEBG@Z @ 0x180056F4C (-ocscpy_s@@YA_NPEAG_KPEBG@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x18007CDC0 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ocslen(const unsigned __int16 *a1)
{
  __int64 result; // rax

  if ( !a1 )
    return 0LL;
  result = -1LL;
  do
    ++result;
  while ( a1[result] );
  return result;
}
