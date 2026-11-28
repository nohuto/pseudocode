/*
 * XREFs of ?QueryObject@CImmersiveWindowManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18016B700
 * Callers:
 *     ?IAMPrivate_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z @ 0x18016B54C (-IAMPrivate_QueryObject@@YAJPEAUIUnknown@@AEBU_GUID@@1PEAPEAX@Z.c)
 * Callees:
 *     ?PrivateQueryService@CApplicationManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180076AA0 (-PrivateQueryService@CApplicationManager@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowManager::QueryObject(
        CImmersiveWindowManager *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 result; // rax
  CApplicationManager *v5; // rcx
  __int64 (__fastcall *v6)(CApplicationManager *, struct _GUID *, const struct _GUID *, void **); // rax

  *a4 = 0LL;
  result = 2147500034LL;
  v5 = (CApplicationManager *)*((_QWORD *)this + 9);
  if ( v5 )
  {
    v6 = *(__int64 (__fastcall **)(CApplicationManager *, struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v5 + 24LL);
    if ( v6 == CApplicationManager::PrivateQueryService )
      return CApplicationManager::PrivateQueryService(v5, a2, a3, a4);
    else
      return ((__int64 (__fastcall *)(CApplicationManager *, struct _GUID *, const struct _GUID *))v6)(v5, a2, a3);
  }
  return result;
}
