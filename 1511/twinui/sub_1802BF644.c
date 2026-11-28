/*
 * XREFs of sub_1802BF644 @ 0x1802BF644
 * Callers:
 *     sub_1802BDA08 @ 0x1802BDA08 (sub_1802BDA08.c)
 * Callees:
 *     sub_18041D8C0 @ 0x18041D8C0 (sub_18041D8C0.c)
 */

__int64 __fastcall sub_1802BF644(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = sub_18041D8C0(v4);
  *a1 = a2;
  return result;
}
