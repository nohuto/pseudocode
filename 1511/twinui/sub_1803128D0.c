/*
 * XREFs of sub_1803128D0 @ 0x1803128D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_18031ECA4 @ 0x18031ECA4 (sub_18031ECA4.c)
 */

__int64 __fastcall sub_1803128D0(__int64 a1, __int64 a2, __int64 a3)
{
  int v5; // ebx

  v5 = sub_1800C58B0(a1 + 856, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v5 >= 0 )
  {
    v5 = sub_1800C58B0(a1 + 880, a3, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v5 >= 0 )
      sub_18031ECA4(a1 - 8);
  }
  return (unsigned int)v5;
}
