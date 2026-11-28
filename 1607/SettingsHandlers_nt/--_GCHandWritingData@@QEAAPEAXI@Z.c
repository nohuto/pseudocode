/*
 * XREFs of ??_GCHandWritingData@@QEAAPEAXI@Z @ 0x180103128
 * Callers:
 *     _std::shared_ptr_CHandWritingData_::_Resetp_CHandWritingData__::_1_::catch$0 @ 0x1800FF958 (_std--shared_ptr_CHandWritingData_--_Resetp_CHandWritingData__--_1_--catch$0.c)
 *     ?_Destroy@?$_Ref_count@VCHandWritingData@@@std@@EEAAXXZ @ 0x18010B840 (-_Destroy@-$_Ref_count@VCHandWritingData@@@std@@EEAAXXZ.c)
 *     ?CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z @ 0x180137C34 (-CreateInstance@CHandWritingData@@SAJPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ??1CHandWritingData@@QEAA@XZ @ 0x180137AEC (--1CHandWritingData@@QEAA@XZ.c)
 */

CHandWritingData *__fastcall CHandWritingData::`scalar deleting destructor'(CHandWritingData *this)
{
  CHandWritingData::~CHandWritingData(this);
  operator delete(this);
  return this;
}
