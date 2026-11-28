/*
 * XREFs of ?ReleaseCallback@@YAHPEAX0@Z @ 0x18022D570
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall ReleaseCallback(IUnknown *p, void *pData)
{
  IUnknown_SetSite(p, 0LL);
  ((void (__fastcall *)(IUnknown *))p->lpVtbl->Release)(p);
  return 1LL;
}
