/*
 * XREFs of sub_180024180 @ 0x180024180
 * Callers:
 *     <none>
 * Callees:
 *     sub_180025A10 @ 0x180025A10 (sub_180025A10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180024180(__int64 a1, int a2)
{
  int v2; // eax
  unsigned int v3; // r8d
  int v4; // edx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, _QWORD, __int64); // rdi

  v2 = 3;
  v3 = -2147024809;
  v4 = a2 - 3;
  if ( v4 )
  {
    if ( v4 != 1 )
      return v3;
    v2 = 2;
  }
  v5 = *(_QWORD *)(a1 + 8LL * v2 + 168);
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v5 + 80LL);
  if ( v6 == sub_180025A10 )
    return (unsigned int)sub_180025A10(v5, 0LL, 2147942487LL);
  else
    return (unsigned int)v6(v5, 0LL, 2147942487LL);
}
