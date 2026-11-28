/*
 * XREFs of sub_18011A7C0 @ 0x18011A7C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011A17C @ 0x18011A17C (sub_18011A17C.c)
 *     sub_1801F59E4 @ 0x1801F59E4 (sub_1801F59E4.c)
 */

__int64 __fastcall sub_18011A7C0(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  unsigned int v4; // ebx

  v3 = sub_18011A17C((__int64 *)(a1 + 16), a2, a3);
  v4 = v3;
  if ( v3 < 0 )
    sub_1801F59E4((unsigned int)v3);
  return v4;
}
