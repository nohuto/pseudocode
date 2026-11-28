/*
 * XREFs of ?Release@CRecycleBinBase@@UEAAKXZ @ 0x1800A87D0
 * Callers:
 *     ??$DPA_ReleaseCB@UIRecycleBin@@@@YAHPEAUIRecycleBin@@PEAX@Z @ 0x1800642E0 (--$DPA_ReleaseCB@UIRecycleBin@@@@YAHPEAUIRecycleBin@@PEAX@Z.c)
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x180081A80 (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800A71B0 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x1800A7F00 (-IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z.c)
 *     ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z @ 0x1800A7FA0 (-WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z.c)
 *     ?CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800AAB54 (-CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRecycleBinBase@@W7EAAKXZ @ 0x18011CC00 (-Release@CRecycleBinBase@@W7EAAKXZ.c)
 *     ?Release@CRecycleBinBase@@WBA@EAAKXZ @ 0x18011CC10 (-Release@CRecycleBinBase@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Dispose@CRecycleBinBase@@IEAAJXZ @ 0x1800A8A90 (-_Dispose@CRecycleBinBase@@IEAAJXZ.c)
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
