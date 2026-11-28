/*
 * XREFs of sub_18027A7D0 @ 0x18027A7D0
 * Callers:
 *     sub_1802794B0 @ 0x1802794B0 (sub_1802794B0.c)
 * Callees:
 *     sub_1801DF76C @ 0x1801DF76C (sub_1801DF76C.c)
 *     sub_1801DF7E8 @ 0x1801DF7E8 (sub_1801DF7E8.c)
 *     sub_18027A938 @ 0x18027A938 (sub_18027A938.c)
 *     sub_18027A9B8 @ 0x18027A9B8 (sub_18027A9B8.c)
 */

__int64 __fastcall sub_18027A7D0(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdx

  v2 = sub_1801DF7E8(a1);
  if ( v2 >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 152);
    if ( v3 )
    {
      v2 = sub_18027A9B8(a1, v3);
      if ( v2 < 0 )
        return (unsigned int)v2;
      v2 = sub_18027A938(a1);
    }
    if ( v2 >= 0 )
      sub_1801DF76C(a1);
  }
  return (unsigned int)v2;
}
