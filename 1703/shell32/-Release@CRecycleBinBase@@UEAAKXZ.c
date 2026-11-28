/*
 * XREFs of ?Release@CRecycleBinBase@@UEAAKXZ @ 0x180055960
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180054C08 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z @ 0x1800556A0 (-WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z.c)
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x1800557E0 (-IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z.c)
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x1800B8E10 (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 *     ??$DPA_ReleaseCB@UIRecycleBin@@@@YAHPEAUIRecycleBin@@PEAX@Z @ 0x1800BA010 (--$DPA_ReleaseCB@UIRecycleBin@@@@YAHPEAUIRecycleBin@@PEAX@Z.c)
 *     ?Release@CRecycleBinBase@@W7EAAKXZ @ 0x18011C3C0 (-Release@CRecycleBinBase@@W7EAAKXZ.c)
 *     ?Release@CRecycleBinBase@@WBA@EAAKXZ @ 0x18011C3D0 (-Release@CRecycleBinBase@@WBA@EAAKXZ.c)
 * Callees:
 *     ?_Dispose@CRecycleBinBase@@IEAAJXZ @ 0x180055ABC (-_Dispose@CRecycleBinBase@@IEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinBase::Release(CRecycleBinBase *this)
{
  unsigned __int32 v2; // edi
  HANDLE ProcessHeap; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 35);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CRecycleBinBase::`vftable'{for `IRecycleBin'};
    *((_QWORD *)this + 1) = &CRecycleBinBase::`vftable'{for `IFileOperationProgressSink'};
    *((_QWORD *)this + 2) = &CRecycleBinBase::`vftable'{for `ISetFileChangeSourceInfo'};
    CRecycleBinBase::_Dispose(this);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
