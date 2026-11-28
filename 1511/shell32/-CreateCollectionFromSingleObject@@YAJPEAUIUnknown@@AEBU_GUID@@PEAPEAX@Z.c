/*
 * XREFs of ?CreateCollectionFromSingleObject@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18050378C
 * Callers:
 *     SHAddSkipBindCtx @ 0x180578210 (SHAddSkipBindCtx.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180503840 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CreateCollectionFromSingleObject(struct IUnknown *a1, const struct _GUID *a2, void **a3)
{
  int v5; // esi
  void *v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = (void *)a2;
  *a3 = 0LL;
  v5 = CEnumerableObjectCollection::CreateInstance(4, a2, &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, struct IUnknown *))(*(_QWORD *)v7 + 40LL))(v7, a1);
    if ( v5 >= 0 )
      v5 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
