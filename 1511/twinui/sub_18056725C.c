/*
 * XREFs of sub_18056725C @ 0x18056725C
 * Callers:
 *     sub_180567480 @ 0x180567480 (sub_180567480.c)
 *     sub_180567590 @ 0x180567590 (sub_180567590.c)
 * Callees:
 *     sub_18056DDB0 @ 0x18056DDB0 (sub_18056DDB0.c)
 */

__int64 __fastcall sub_18056725C(void **a1)
{
  void *v2; // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = sub_18056DDB0(v2);
    *a1 = 0LL;
  }
  return result;
}
