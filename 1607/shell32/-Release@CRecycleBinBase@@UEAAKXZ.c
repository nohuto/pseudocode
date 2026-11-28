/*
 * XREFs of ?Release@CRecycleBinBase@@UEAAKXZ @ 0x1800AF590
 * Callers:
 *     ?CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18007E160 (-CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x1800870C8 (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800AE508 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z @ 0x1800AF070 (-WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z.c)
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x1800AF120 (-IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z.c)
 *     ??$DPA_ReleaseCB@UIRecycleBin@@@@YAHPEAUIRecycleBin@@PEAX@Z @ 0x1801086E0 (--$DPA_ReleaseCB@UIRecycleBin@@@@YAHPEAUIRecycleBin@@PEAX@Z.c)
 *     ?Release@CRecycleBinBase@@W7EAAKXZ @ 0x1801BED00 (-Release@CRecycleBinBase@@W7EAAKXZ.c)
 *     ?Release@CRecycleBinBase@@WBA@EAAKXZ @ 0x1801BED10 (-Release@CRecycleBinBase@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Dispose@CRecycleBinBase@@IEAAJXZ @ 0x1800AF86C (-_Dispose@CRecycleBinBase@@IEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinBase::Release(CRecycleBinBase *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 35);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CRecycleBinBase::`vftable'{for `IRecycleBin'};
    *((_QWORD *)this + 1) = &CRecycleBinBase::`vftable'{for `IFileOperationProgressSink'};
    *((_QWORD *)this + 2) = &CRecycleBinBase::`vftable'{for `ISetFileChangeSourceInfo'};
    CRecycleBinBase::_Dispose(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
