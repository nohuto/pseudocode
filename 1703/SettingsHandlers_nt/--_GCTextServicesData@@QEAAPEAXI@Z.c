/*
 * XREFs of ??_GCTextServicesData@@QEAAPEAXI@Z @ 0x1800F7280
 * Callers:
 *     _std::shared_ptr_CTextServicesData_::_Resetp_CTextServicesData__::_1_::catch$1 @ 0x1800F4C34 (_std--shared_ptr_CTextServicesData_--_Resetp_CTextServicesData__--_1_--catch$1.c)
 *     ?_Destroy@?$_Ref_count@VCTextServicesData@@@std@@EEAAXXZ @ 0x1800FC880 (-_Destroy@-$_Ref_count@VCTextServicesData@@@std@@EEAAXXZ.c)
 *     ?CreateInstance@CTextServicesData@@SAJPEBGPEAPEAV1@@Z @ 0x180164130 (-CreateInstance@CTextServicesData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ??1CTextServicesData@@QEAA@XZ @ 0x180163FC8 (--1CTextServicesData@@QEAA@XZ.c)
 */

CTextServicesData *__fastcall CTextServicesData::`scalar deleting destructor'(CTextServicesData *this)
{
  CTextServicesData::~CTextServicesData(this);
  operator delete(this);
  return this;
}
