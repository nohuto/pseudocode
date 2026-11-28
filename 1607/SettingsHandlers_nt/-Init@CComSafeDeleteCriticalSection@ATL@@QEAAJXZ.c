/*
 * XREFs of ?Init@CComSafeDeleteCriticalSection@ATL@@QEAAJXZ @ 0x180050EB0
 * Callers:
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x1800531B4 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJIHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ?UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z @ 0x180053420 (-UpdateRegistryFromResourceS@CAtlModule@ATL@@QEAAJPEBGHPEAU_ATL_REGMAP_ENTRY@2@@Z.c)
 *     ?CreateInstance@?$CComObject@VCOperator@@@ATL@@SAJPEAPEAV12@@Z @ 0x1802ABC64 (-CreateInstance@-$CComObject@VCOperator@@@ATL@@SAJPEAPEAV12@@Z.c)
 *     ?CreateInstance@?$CComObject@VCConnectionInfoList@@@ATL@@SAJPEAPEAV12@@Z @ 0x1802AF848 (-CreateInstance@-$CComObject@VCConnectionInfoList@@@ATL@@SAJPEAPEAV12@@Z.c)
 *     ?CreateInstance@?$CComObject@VCTrustedCertificateList@@@ATL@@SAJPEAPEAV12@@Z @ 0x1802B01C8 (-CreateInstance@-$CComObject@VCTrustedCertificateList@@@ATL@@SAJPEAPEAV12@@Z.c)
 *     ?CreateInstance@?$CComObject@VCConnectionInfo@@@ATL@@SAJPEAPEAV12@@Z @ 0x1802B0944 (-CreateInstance@-$CComObject@VCConnectionInfo@@@ATL@@SAJPEAPEAV12@@Z.c)
 *     ?CreateInstance@?$CComObject@VCTrustedCertificate@@@ATL@@SAJPEAPEAV12@@Z @ 0x1802B1C1C (-CreateInstance@-$CComObject@VCTrustedCertificate@@@ATL@@SAJPEAPEAV12@@Z.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x18001385C (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 */

__int64 __fastcall ATL::CComSafeDeleteCriticalSection::Init(_RTL_CRITICAL_SECTION *this)
{
  __int64 result; // rax

  result = ATL::CComCriticalSection::Init(this);
  if ( (int)result >= 0 )
    LOBYTE(this[1].DebugInfo) = 1;
  return result;
}
