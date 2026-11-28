/*
 * XREFs of sub_1805B8C10 @ 0x1805B8C10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805B8C10(__int64 a1)
{
  __int64 *v1; // rsi
  __int64 v3; // r14

  v1 = (__int64 *)(a1 + 448);
  v3 = *(_QWORD *)(a1 + 448);
  if ( v3 && *(_QWORD *)(a1 + 456) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 56LL))(*(_QWORD *)(a1 + 448), *(_QWORD *)(a1 + 456));
    *(_QWORD *)(a1 + 456) = 0LL;
  }
  sub_180008184(v1);
  return 0LL;
}
