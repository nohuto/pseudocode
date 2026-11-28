/*
 * XREFs of ??_GCTextServicesData@@QEAAPEAXI@Z @ 0x180103580
 * Callers:
 *     _std::shared_ptr_CTextServicesData_::_Resetp_CTextServicesData__::_1_::catch$0 @ 0x1800FFA70 (_std--shared_ptr_CTextServicesData_--_Resetp_CTextServicesData__--_1_--catch$0.c)
 *     ?_Destroy@?$_Ref_count@VCTextServicesData@@@std@@EEAAXXZ @ 0x18010B880 (-_Destroy@-$_Ref_count@VCTextServicesData@@@std@@EEAAXXZ.c)
 *     ?CreateInstance@CTextServicesData@@SAJPEBGPEAPEAV1@@Z @ 0x180138F84 (-CreateInstance@CTextServicesData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ??1CTextServicesData@@QEAA@XZ @ 0x180138C98 (--1CTextServicesData@@QEAA@XZ.c)
 */

CTextServicesData *__fastcall CTextServicesData::`scalar deleting destructor'(CTextServicesData *this)
{
  CTextServicesData::~CTextServicesData(this);
  operator delete(this);
  return this;
}
