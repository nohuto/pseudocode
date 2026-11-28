/*
 * XREFs of ??_GCTimeDateFormat@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800F0BC8
 * Callers:
 *     ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@@@QEAAXXZ @ 0x1800F211C (-RemoveAll@-$CTSimpleArray@V-$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@$0PPPPPPP.c)
 *     ?s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z @ 0x1800F2B00 (-s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z.c)
 *     ?s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z @ 0x1800F2C70 (-s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180020198 (--1String@Internal@Windows@@QEAA@XZ.c)
 */

HSTRING *__fastcall SystemSettings::DataModel::CTimeDateFormat::`scalar deleting destructor'(HSTRING *this)
{
  Windows::Internal::String::~String(this + 1);
  Windows::Internal::String::~String(this);
  operator delete(this);
  return this;
}
