/*
 * XREFs of sub_18028C110 @ 0x18028C110
 * Callers:
 *     sub_18028A489 @ 0x18028A489 (sub_18028A489.c)
 *     sub_18028A74F @ 0x18028A74F (sub_18028A74F.c)
 *     sub_18028B600 @ 0x18028B600 (sub_18028B600.c)
 * Callees:
 *     sub_18028B8F4 @ 0x18028B8F4 (sub_18028B8F4.c)
 *     sub_18028C2C0 @ 0x18028C2C0 (sub_18028C2C0.c)
 */

__int64 __fastcall sub_18028C110(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rax
  __int64 v6; // r10
  __int64 v7; // r8

  v5 = sub_18028B8F4((__int64)a1, (volatile signed __int32 **)(a3 + 16));
  v6 = a1[2];
  v7 = a3;
  if ( *(_QWORD *)(v6 + 16 * v5 + 8) == a3 )
  {
    if ( *(_QWORD *)(v6 + 16 * v5) == a3 )
    {
      *(_QWORD *)(v6 + 16 * v5) = *a1;
      *(_QWORD *)(a1[2] + 16 * v5 + 8) = *a1;
    }
    else
    {
      *(_QWORD *)(v6 + 16 * v5 + 8) = *(_QWORD *)(a3 + 8);
    }
    goto LABEL_7;
  }
  if ( *(_QWORD *)(v6 + 16 * v5) == a3 )
  {
    *(_QWORD *)(v6 + 16 * v5) = *(_QWORD *)a3;
LABEL_7:
    v7 = a3;
  }
  sub_18028C2C0(a1, a2, v7);
  return a2;
}
