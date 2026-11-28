/*
 * XREFs of ?RemoveFromPinnedList@CExtensionListItem@@UEAAJXZ @ 0x1801EC7E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ??1CExtensionStateLock@@QEAA@XZ @ 0x1801E7D34 (--1CExtensionStateLock@@QEAA@XZ.c)
 *     ?TryLock@CExtensionStateLock@@QEAAJXZ @ 0x1801ECF20 (-TryLock@CExtensionStateLock@@QEAAJXZ.c)
 */

__int64 __fastcall CExtensionListItem::RemoveFromPinnedList(CExtensionListItem *this)
{
  int v2; // ebx
  __int64 v3; // rcx
  HANDLE MutexW; // [rsp+38h] [rbp+10h] BYREF

  MutexW = CreateMutexW(0LL, 0, L"__EXTENSION_POINTS_STATE_MUTEX__");
  v2 = CExtensionStateLock::TryLock((CExtensionStateLock *)&MutexW);
  if ( v2 >= 0 )
  {
    v3 = *((_QWORD *)this + 5);
    *((_BYTE *)this + 584) = 1;
    v2 = (*(__int64 (__fastcall **)(__int64, CExtensionListItem *, char *))(*(_QWORD *)v3 + 48LL))(
           v3,
           this,
           (char *)this + 56);
  }
  CExtensionStateLock::~CExtensionStateLock(&MutexW);
  return (unsigned int)v2;
}
