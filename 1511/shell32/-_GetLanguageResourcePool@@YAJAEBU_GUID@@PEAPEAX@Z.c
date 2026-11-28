/*
 * XREFs of ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18050811C
 * Callers:
 *     GetCachedWordBreakerFromLCID @ 0x18050823C (GetCachedWordBreakerFromLCID.c)
 * Callees:
 *     CachedSTAObject_QueryInterface @ 0x1800A8930 (CachedSTAObject_QueryInterface.c)
 *     CachedSTAObject_SetObject @ 0x1800A89AC (CachedSTAObject_SetObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall _GetLanguageResourcePool(const struct _GUID *a1, void **a2)
{
  int Interface; // esi
  const struct _GUID *v5; // [rsp+50h] [rbp+8h] BYREF
  IUnknown *v6; // [rsp+58h] [rbp+10h] BYREF
  LPVOID SecuritySet; // [rsp+60h] [rbp+18h] BYREF

  v5 = a1;
  *a2 = 0LL;
  Interface = CachedSTAObject_QueryInterface(g_tlsWBCache, (int *)&v5, &GUID_7b732139_70db_4196_a7ae_5406ed4457c5, a2);
  if ( Interface == 1 )
  {
    Interface = CoCreateInstance(
                  &CLSID_StructuredQueryHelper,
                  0LL,
                  1u,
                  &GUID_b3ddac23_10ba_4407_98de_f5fef5db4629,
                  &SecuritySet);
    if ( Interface >= 0 )
    {
      Interface = (*(__int64 (__fastcall **)(LPVOID, GUID *, IUnknown **))(*(_QWORD *)SecuritySet + 80LL))(
                    SecuritySet,
                    &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
                    &v6);
      if ( Interface >= 0 )
      {
        if ( (_DWORD)v5 )
          CachedSTAObject_SetObject(g_tlsWBCache, v6);
        Interface = ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))v6->lpVtbl->QueryInterface)(
                      v6,
                      &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
                      a2);
        ((void (__fastcall *)(IUnknown *))v6->lpVtbl->Release)(v6);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)SecuritySet + 16LL))(SecuritySet);
    }
  }
  return (unsigned int)Interface;
}
