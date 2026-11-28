/*
 * XREFs of ?Release@CEnumLock@@QEAAJXZ @ 0x180469440
 * Callers:
 *     ??1CEnumThread@@EEAA@XZ @ 0x18046716C (--1CEnumThread@@EEAA@XZ.c)
 *     ?CEnumLock_CreateInstance@@YAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x180467708 (-CEnumLock_CreateInstance@@YAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x18046B658 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ?_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z @ 0x18046C5E4 (-_StartEnumThread@CEnumTask@@AEAAJPEAPEAVCEventResult@@PEAPEAVCEnumLock@@@Z.c)
 * Callees:
 *     ??_GCEnumLock@@AEAAPEAXI@Z @ 0x1804672E8 (--_GCEnumLock@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CEnumLock::Release(CEnumLock *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CEnumLock::`scalar deleting destructor'(this);
  return v1;
}
