/*
 * XREFs of ?Release@CEventResult@@QEAAKXZ @ 0x180074954
 * Callers:
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z @ 0x180074834 (-CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800B236C (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ??_GCEnumLock@@AEAAPEAXI@Z @ 0x1804672E8 (--_GCEnumLock@@AEAAPEAXI@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18046B658 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x18046C5E4 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 *     ??1CManageLibraryTaskBase@@MEAA@XZ @ 0x1804E481C (--1CManageLibraryTaskBase@@MEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CEventResult::Release(CEventResult *this)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    v3 = (void *)*((_QWORD *)this + 1);
    if ( v3 )
      CloseHandle(v3);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
