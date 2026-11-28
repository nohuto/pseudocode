/*
 * XREFs of ?CActivationStoreHelper_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802832E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCActivationStoreHelper@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCActivationStoreHelper@@@12@XZ @ 0x18028284C (--$Make@VCActivationStoreHelper@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCActivationStoreHelper@@.c)
 */

__int64 __fastcall CActivationStoreHelper_CreateInstance(const struct _GUID *a1, void **a2)
{
  __int64 (__fastcall ***v4)(_QWORD, const struct _GUID *, void **); // rbx
  unsigned int v5; // edi
  __int64 (__fastcall ***v7)(_QWORD, const struct _GUID *, void **); // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CActivationStoreHelper>(&v7);
  v4 = v7;
  if ( v7 )
  {
    v5 = (**v7)(v7, a1, a2);
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **)))(*v4)[2])(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
