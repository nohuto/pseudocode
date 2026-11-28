/*
 * XREFs of sub_18049E750 @ 0x18049E750
 * Callers:
 *     <none>
 * Callees:
 *     sub_18049EC28 @ 0x18049EC28 (sub_18049EC28.c)
 */

__int64 __fastcall sub_18049E750(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax

  *a4 = 0LL;
  v4 = -2147467262;
  v5 = *a2 - 0x11D068076CCB7BE0LL;
  if ( *a2 == 0x11D068076CCB7BE0LL )
    v5 = a2[1] + 0x13F928B03FFFEF48LL;
  if ( !v5 )
    return (unsigned int)sub_18049EC28(a1 - 8, a3, a4);
  return v4;
}
