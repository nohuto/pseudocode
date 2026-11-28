/*
 * XREFs of sub_1805A9750 @ 0x1805A9750
 * Callers:
 *     sub_1805A3050 @ 0x1805A3050 (sub_1805A3050.c)
 *     sub_1805A9290 @ 0x1805A9290 (sub_1805A9290.c)
 *     sub_1805A97F0 @ 0x1805A97F0 (sub_1805A97F0.c)
 * Callees:
 *     sub_180050ABC @ 0x180050ABC (sub_180050ABC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1805A9750(__int64 a1)
{
  __int64 *v1; // r14
  int v2; // ebp
  __int64 v3; // rdi
  unsigned int v5; // r15d

  v1 = (__int64 *)(a1 + 112);
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 112);
  if ( v3 )
  {
    v5 = *(_DWORD *)(a1 + 120);
    if ( v5 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 208LL))(v3, v5);
      if ( v2 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)*v1 + 240LL))(*v1);
      *(_DWORD *)(a1 + 120) = 0;
    }
  }
  sub_180050ABC(v1);
  return (unsigned int)v2;
}
