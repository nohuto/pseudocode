/*
 * XREFs of ??_GCHandWritingData@@QEAAPEAXI@Z @ 0x1800FB928
 * Callers:
 *     _std::shared_ptr_CHandWritingData_::_Resetp_CHandWritingData__::_1_::catch$0 @ 0x1800F867C (_std--shared_ptr_CHandWritingData_--_Resetp_CHandWritingData__--_1_--catch$0.c)
 *     ?_Destroy@?$_Ref_count@VCHandWritingData@@@std@@EEAAXXZ @ 0x1801039D0 (-_Destroy@-$_Ref_count@VCHandWritingData@@@std@@EEAAXXZ.c)
 *     ?CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z @ 0x18012A874 (-CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ??1CHandWritingData@@QEAA@XZ @ 0x18012A72C (--1CHandWritingData@@QEAA@XZ.c)
 */

CHandWritingData *__fastcall CHandWritingData::`scalar deleting destructor'(CHandWritingData *this)
{
  CHandWritingData::~CHandWritingData(this);
  operator delete(this);
  return this;
}
