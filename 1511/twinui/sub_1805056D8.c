/*
 * XREFs of sub_1805056D8 @ 0x1805056D8
 * Callers:
 *     sub_1800D8B50 @ 0x1800D8B50 (sub_1800D8B50.c)
 *     sub_180505AFC @ 0x180505AFC (sub_180505AFC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1805056D8(__int64 a1, __int64 a2)
{
  __int64 *v2; // rdi
  __int64 v3; // rsi

  v2 = (__int64 *)(a1 + 208);
  v3 = *(_QWORD *)(a1 + 208);
  if ( v3 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v3 + 168LL))(*(_QWORD *)(a1 + 208), a2) )
      sub_180008184(v2);
  }
}
