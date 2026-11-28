/*
 * XREFs of ?_GetLanguageResourcePool@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18028CED0
 * Callers:
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x180288C2C (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetLanguageResourcePool(const struct _GUID *a1, void **a2)
{
  HRESULT v3; // ebx
  const struct _GUID *v5; // [rsp+40h] [rbp+8h] BYREF
  LPVOID v6; // [rsp+48h] [rbp+10h] BYREF

  v5 = a1;
  *a2 = 0LL;
  v3 = CoCreateInstance(
         &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
         0LL,
         1u,
         &GUID_b3ddac23_10ba_4407_98de_f5fef5db4629,
         &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(LPVOID, GUID *, const struct _GUID **))(*(_QWORD *)v6 + 80LL))(
           v6,
           &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
           &v5);
    if ( v3 >= 0 )
    {
      v3 = (**(__int64 (__fastcall ***)(const struct _GUID *, GUID *, void **))&v5->Data1)(
             v5,
             &GUID_7b732139_70db_4196_a7ae_5406ed4457c5,
             a2);
      (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v5->Data1 + 16LL))(v5);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
