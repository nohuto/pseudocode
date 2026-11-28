/*
 * XREFs of ?AddMNEnumTask@@YAJPEAUIShellTaskScheduler@@PEAVCMNLock@@PEAUMNITEM@@@Z @ 0x18055BC88
 * Callers:
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x180548960 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x180007FE4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011885C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??0CMNEnumTask@@QEAA@PEAVCMNLock@@PEAUMNITEM@@@Z @ 0x18055BA44 (--0CMNEnumTask@@QEAA@PEAVCMNLock@@PEAUMNITEM@@@Z.c)
 */

__int64 __fastcall AddMNEnumTask(struct IShellTaskScheduler *a1, struct CMNLock *a2, struct MNITEM *a3)
{
  CMNEnumTask *v6; // rax
  struct _ITEMIDLIST_RELATIVE **v7; // rdi
  __int64 v8; // r8
  const struct _ITEMIDLIST_RELATIVE *v9; // rbx
  int v10; // esi

  v6 = (CMNEnumTask *)DirectUI::HAllocAndZero((DirectUI *)0x70);
  if ( v6 )
    v7 = (struct _ITEMIDLIST_RELATIVE **)CMNEnumTask::CMNEnumTask(v6, a2, a3);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v8 = *((_QWORD *)a3 + 2);
    v9 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)a3 + 1);
    if ( v8 )
      CMarshaledInterface::Marshal((__int64)(v7 + 12), (__int64)&GUID_00000000_0000_0000_c000_000000000046, v8, 1);
    v10 = SHILClone(v9, v7 + 11);
    if ( v10 >= 0 )
      v10 = ((__int64 (__fastcall *)(struct IShellTaskScheduler *, struct _ITEMIDLIST_RELATIVE **, void *, __int64, int))a1->lpVtbl->AddTask)(
              a1,
              v7,
              &TASKID_BackgroundMNEnum,
              -1LL,
              0x10000000);
    (*((void (__fastcall **)(struct _ITEMIDLIST_RELATIVE **))*v7 + 2))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
