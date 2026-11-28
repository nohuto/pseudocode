/*
 * XREFs of ?CFillPropertiesTask_CreateInstance@@YAJAEBU_GUID@@PEAVCCollectionLock@@PEAUIUnknown@@PEAPEAUIRunnableTask@@@Z @ 0x180453968
 * Callers:
 *     SHELL32_CFillPropertiesTask_CreateInstance @ 0x1802C0D70 (SHELL32_CFillPropertiesTask_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0CFillPropertiesTask@@QEAA@AEBU_GUID@@PEAVCCollectionLock@@@Z @ 0x180453750 (--0CFillPropertiesTask@@QEAA@AEBU_GUID@@PEAVCCollectionLock@@@Z.c)
 */

__int64 __fastcall CFillPropertiesTask_CreateInstance(
        const struct _GUID *a1,
        struct CCollectionLock *a2,
        struct IUnknown *a3,
        struct IRunnableTask **a4)
{
  int v8; // edi
  CFillPropertiesTask *v9; // rax
  CFillPropertiesTask *v10; // rsi

  v8 = -2147024882;
  v9 = (CFillPropertiesTask *)DirectUI::HAllocAndZero((DirectUI *)0x68);
  if ( v9 )
    v10 = CFillPropertiesTask::CFillPropertiesTask(v9, a1, a2);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a3->lpVtbl->QueryInterface)(
           a3,
           &GUID_19a7b8ee_98ad_46f2_960e_db2d07b6e415,
           (char *)v10 + 96);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(CFillPropertiesTask *, GUID *, struct IRunnableTask **))v10)(
             v10,
             &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
             a4);
    (*(void (__fastcall **)(CFillPropertiesTask *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v8;
}
