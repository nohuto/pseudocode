/*
 * XREFs of sub_180512114 @ 0x180512114
 * Callers:
 *     sub_1805120D0 @ 0x1805120D0 (sub_1805120D0.c)
 *     sub_18051216C @ 0x18051216C (sub_18051216C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180512114(__int64 a1, __int64 a2)
{
  IUnknown *v3; // rcx
  __int64 result; // rax
  __int64 v5; // rdi

  v3 = *(IUnknown **)(a1 + 56);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    result = sub_180008184((__int64 *)(a1 + 56));
  }
  v5 = *(_QWORD *)(a1 + 72);
  if ( v5 )
  {
    LOBYTE(a2) = 1;
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 56LL))(v5, a2);
  }
  return result;
}
