/*
 * XREFs of ?Release@CRecycleBinFinishOperation@@UEAAKXZ @ 0x1803C0FD0
 * Callers:
 *     ?AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@Z @ 0x1803C0674 (-AddFinishOperation@CRecycleBinFinishOperation@@SAJPEAUIFileOperation@@PEAUIRecycleBinManager@@@.c)
 * Callees:
 *     ??_GCRecycleBinFinishOperation@@AEAAPEAXI@Z @ 0x1803C061C (--_GCRecycleBinFinishOperation@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CRecycleBinFinishOperation::Release(CRecycleBinFinishOperation *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CRecycleBinFinishOperation::`scalar deleting destructor'(this);
  return v1;
}
