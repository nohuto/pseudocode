/*
 * XREFs of sub_18056E200 @ 0x18056E200
 * Callers:
 *     sub_18056E128 @ 0x18056E128 (sub_18056E128.c)
 *     sub_180580558 @ 0x180580558 (sub_180580558.c)
 * Callees:
 *     sub_1800566C0 @ 0x1800566C0 (sub_1800566C0.c)
 */

BOOL __fastcall sub_18056E200(void **a1)
{
  void *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = sub_1800566C0(v2);
    *a1 = 0LL;
  }
  return result;
}
