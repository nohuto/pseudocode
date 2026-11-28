/*
 * XREFs of CFilterTask_CreateInstance @ 0x1804917B0
 * Callers:
 *     ?_BeginFilterTask@CItemSetOperations@@AEAAJPEAUIItemSetOperationCallback@@@Z @ 0x1803C51AC (-_BeginFilterTask@CItemSetOperations@@AEAAJPEAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CFilterTask@@QEAA@XZ @ 0x18048BD58 (--0CFilterTask@@QEAA@XZ.c)
 *     ?Initialize@CFilterTask@@QEAAJPEBUFILTER_TASK_INIT_DATA@@@Z @ 0x18048D35C (-Initialize@CFilterTask@@QEAAJPEBUFILTER_TASK_INIT_DATA@@@Z.c)
 */

__int64 __fastcall CFilterTask_CreateInstance(struct FILTER_TASK_INIT_DATA *a1, _QWORD *a2)
{
  int v4; // esi
  CFilterTask *v5; // rax
  CFilterTask *v6; // rdi

  *a2 = 0LL;
  v4 = -2147024882;
  v5 = (CFilterTask *)DirectUI::HAllocAndZero((DirectUI *)0x90);
  if ( v5 )
    v6 = CFilterTask::CFilterTask(v5);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = CFilterTask::Initialize(v6, a1);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CFilterTask *, GUID *, _QWORD *))v6)(
             v6,
             &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
             a2);
    (*(void (__fastcall **)(CFilterTask *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
