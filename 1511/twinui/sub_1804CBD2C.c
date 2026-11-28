/*
 * XREFs of sub_1804CBD2C @ 0x1804CBD2C
 * Callers:
 *     sub_1804C96F8 @ 0x1804C96F8 (sub_1804C96F8.c)
 *     sub_1804CC720 @ 0x1804CC720 (sub_1804CC720.c)
 * Callees:
 *     sub_1804C9928 @ 0x1804C9928 (sub_1804C9928.c)
 */

void __fastcall sub_1804CBD2C(_QWORD *a1)
{
  unsigned __int64 i; // rdi
  void *v3; // rcx

  for ( i = 0LL; i < a1[1]; ++i )
  {
    v3 = *(void **)(*a1 + 8 * i);
    if ( v3 )
      sub_1804C9928(v3);
  }
  sub_1801E312C((__int64)a1);
}
