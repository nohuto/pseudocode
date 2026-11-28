/*
 * XREFs of ?GetAt@CImmersiveAppArray@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800C1EE0
 * Callers:
 *     _lambda_d5a181c9dd6a7d12064e72121425404a_::operator() @ 0x1800C11D0 (_lambda_d5a181c9dd6a7d12064e72121425404a_--operator().c)
 *     ?GetAllApplicationsByAppID@CImmersiveAppArray@@UEAAJPEBGPEAPEAUIObjectArray@@@Z @ 0x1800C1C50 (-GetAllApplicationsByAppID@CImmersiveAppArray@@UEAAJPEBGPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveAppArray::GetAt(CImmersiveAppArray *this, __int64 a2, const struct _GUID *a3, void **a4)
{
  CEnumerableObjectCollection *v4; // rcx
  __int64 (__fastcall *v5)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rax

  v4 = (CEnumerableObjectCollection *)*((_QWORD *)this + 2);
  v5 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v4 + 32LL);
  if ( v5 == CEnumerableObjectCollection::GetAt )
    return CEnumerableObjectCollection::GetAt(v4, a2, a3, a4);
  else
    return v5(v4, a2, a3, a4);
}
