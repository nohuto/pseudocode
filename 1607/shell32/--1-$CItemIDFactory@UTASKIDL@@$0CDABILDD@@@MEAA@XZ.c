/*
 * XREFs of ??1?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAA@XZ @ 0x1803A96CC
 * Callers:
 *     ??1CTasksFolder@@EEAA@XZ @ 0x1803A96FC (--1CTasksFolder@@EEAA@XZ.c)
 *     ??_E?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z @ 0x1803A97F0 (--_E-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void **__fastcall CItemIDFactory<TASKIDL,587303731>::~CItemIDFactory<TASKIDL,587303731>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<TASKIDL,587303731>::`vftable';
  *a1 = &CItemIDFactory<TASKIDL,587303731>::`vftable';
  v2 = a1[1];
  if ( v2 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
