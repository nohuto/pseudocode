/*
 * XREFs of sub_18032A344 @ 0x18032A344
 * Callers:
 *     sub_18032A37C @ 0x18032A37C (sub_18032A37C.c)
 * Callees:
 *     sub_180328F3C @ 0x180328F3C (sub_180328F3C.c)
 *     sub_18032ADF0 @ 0x18032ADF0 (sub_18032ADF0.c)
 */

__int64 __fastcall sub_18032A344(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax

  v3 = sub_18032ADF0();
  v4 = sub_180328F3C(a2);
  return sub_180338878(v4, v3);
}
