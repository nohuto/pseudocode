/*
 * XREFs of ??_GCTextServicesData@@QEAAPEAXI@Z @ 0x1800D4FA0
 * Callers:
 *     _std::shared_ptr_CTextServicesData_::_Resetp_CTextServicesData__::_1_::catch$1 @ 0x1800D2954 (_std--shared_ptr_CTextServicesData_--_Resetp_CTextServicesData__--_1_--catch$1.c)
 *     ?_Destroy@?$_Ref_count@VCTextServicesData@@@std@@EEAAXXZ @ 0x1800D9B30 (-_Destroy@-$_Ref_count@VCTextServicesData@@@std@@EEAAXXZ.c)
 *     ?CreateInstance@CTextServicesData@@SAJPEBGPEAPEAV1@@Z @ 0x18013B9D0 (-CreateInstance@CTextServicesData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ??1CTextServicesData@@QEAA@XZ @ 0x18013B90C (--1CTextServicesData@@QEAA@XZ.c)
 */

CTextServicesData *__fastcall CTextServicesData::`scalar deleting destructor'(CTextServicesData *this)
{
  CTextServicesData::~CTextServicesData(this);
  operator delete(this);
  return this;
}
