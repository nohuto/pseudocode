/*
 * XREFs of ?EscapeSingleQuote@CAtlModule@ATL@@SAXPEAG_KPEBG@Z @ 0x18001BDD0
 * Callers:
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x18001D584 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x18001D7F8 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAtlModule::EscapeSingleQuote(unsigned __int16 *a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned int i; // edx

  for ( i = 0; i < 0x207; ++i )
  {
    if ( !*a3 )
      break;
    a1[i] = *a3;
    if ( *a3 == 39 && i < 0x206uLL )
      a1[++i] = 39;
    ++a3;
  }
  a1[i] = 0;
}
