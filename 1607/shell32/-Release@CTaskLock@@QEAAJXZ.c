/*
 * XREFs of ?Release@CTaskLock@@QEAAJXZ @ 0x18044C628
 * Callers:
 *     ??1CSFToolbar@@MEAA@XZ @ 0x180515C7C (--1CSFToolbar@@MEAA@XZ.c)
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x180518400 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x18052A484 (--1CMNEnumTask@@EEAA@XZ.c)
 *     ?CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z @ 0x18052A858 (-CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskLock::Release(CTaskLock *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 26);
  if ( !v1 && this )
    (*(void (__fastcall **)(CTaskLock *, __int64))(*(_QWORD *)this + 16LL))(this, 1LL);
  return v1;
}
