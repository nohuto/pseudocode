/*
 * XREFs of ?_IsItemGhosted@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x1804FCC80
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x1804FC910 (-_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CQueryCscPropertyInfoTask::_IsItemGhosted(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesItem *a2,
        int *a3)
{
  int v4; // esi
  CQueryCscPropertyInfoTask *v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = this;
  *a3 = 0;
  v4 = ((__int64 (__fastcall *)(struct IOfflineFilesItem *, GUID *, CQueryCscPropertyInfoTask **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_2b09d48c_8ab5_464f_a755_a59d92f99429,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(CQueryCscPropertyInfoTask *, int *))(*(_QWORD *)v6 + 24LL))(v6, a3);
    (*(void (__fastcall **)(CQueryCscPropertyInfoTask *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
