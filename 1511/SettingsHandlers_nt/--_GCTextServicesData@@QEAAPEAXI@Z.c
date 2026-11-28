/*
 * XREFs of ??_GCTextServicesData@@QEAAPEAXI@Z @ 0x1800FBD90
 * Callers:
 *     _std::shared_ptr_CTextServicesData_::_Resetp_CTextServicesData__::_1_::catch$0 @ 0x1800F8794 (_std--shared_ptr_CTextServicesData_--_Resetp_CTextServicesData__--_1_--catch$0.c)
 *     ?_Destroy@?$_Ref_count@VCTextServicesData@@@std@@EEAAXXZ @ 0x180103A10 (-_Destroy@-$_Ref_count@VCTextServicesData@@@std@@EEAAXXZ.c)
 *     ?CreateInstance@CTextServicesData@@SAJPEBGPEAPEAV1@@Z @ 0x18012BB5C (-CreateInstance@CTextServicesData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ??1CTextServicesData@@QEAA@XZ @ 0x18012B870 (--1CTextServicesData@@QEAA@XZ.c)
 */

CTextServicesData *__fastcall CTextServicesData::`scalar deleting destructor'(CTextServicesData *this)
{
  CTextServicesData::~CTextServicesData(this);
  operator delete(this);
  return this;
}
