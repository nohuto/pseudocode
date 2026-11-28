/*
 * XREFs of CSortTask_CreateInstance @ 0x18049185C
 * Callers:
 *     ?_BeginSortTask@CItemSetOperations@@AEAAJPEAUIItemSetOperationCallback@@@Z @ 0x1803C52A0 (-_BeginSortTask@CItemSetOperations@@AEAAJPEAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CSortTask@@QEAA@XZ @ 0x18048BE38 (--0CSortTask@@QEAA@XZ.c)
 *     ?Initialize@CSortTask@@QEAAJPEBUSORT_TASK_INIT_DATA@@@Z @ 0x18048D428 (-Initialize@CSortTask@@QEAAJPEBUSORT_TASK_INIT_DATA@@@Z.c)
 */

__int64 __fastcall CSortTask_CreateInstance(struct SORT_TASK_INIT_DATA *a1, _QWORD *a2)
{
  int v4; // esi
  CSortTask *v5; // rax
  CSortTask *v6; // rdi

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CSortTask *)DirectUI::HAllocAndZero((DirectUI *)0x68);
  if ( v5 )
    v6 = CSortTask::CSortTask(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = CSortTask::Initialize(v6, a1);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CSortTask *, GUID *, _QWORD *))v6)(
             v6,
             &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
             a2);
    (*(void (__fastcall **)(CSortTask *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
