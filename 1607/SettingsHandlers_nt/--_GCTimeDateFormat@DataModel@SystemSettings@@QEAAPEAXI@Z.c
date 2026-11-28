/*
 * XREFs of ??_GCTimeDateFormat@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800F7F24
 * Callers:
 *     ?RemoveAll@?$CTSimpleArray@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardCompareHelper@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@V?$CSimpleArrayStandardMergeHelper@V?$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@@@@@QEAAXXZ @ 0x1800F9480 (-RemoveAll@-$CTSimpleArray@V-$CAutoMemPtr@VCTimeDateFormat@DataModel@SystemSettings@@@@$0PPPPPPP.c)
 *     ?s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z @ 0x1800F9E60 (-s_FillDatesProc@CDateFormatSetting@DataModel@SystemSettings@@KAHPEAGK0_J@Z.c)
 *     ?s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z @ 0x1800F9FD0 (-s_FillTimesProc@CTimeFormatSetting@DataModel@SystemSettings@@KAHPEAG_J@Z.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180055C78 (--1String@Internal@Windows@@QEAA@XZ.c)
 */

HSTRING *__fastcall SystemSettings::DataModel::CTimeDateFormat::`scalar deleting destructor'(HSTRING *this)
{
  Windows::Internal::String::~String(this + 1);
  Windows::Internal::String::~String(this);
  operator delete(this);
  return this;
}
