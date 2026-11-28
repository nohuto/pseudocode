/*
 * XREFs of sub_1800A9C54 @ 0x1800A9C54
 * Callers:
 *     sub_1800A9E74 @ 0x1800A9E74 (sub_1800A9E74.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800A9C54(_QWORD *a1, __int64 a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*a1 )
    return 2147500035LL;
  v2 = (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64))*a1)(*a1, &xmmword_1805EF220, a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  sub_1800E45D0(retaddr, 20LL, "Shell\\inc\\propertysethelpers.h", (unsigned int)v2);
  return v3;
}
