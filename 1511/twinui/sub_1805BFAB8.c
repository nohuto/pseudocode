/*
 * XREFs of sub_1805BFAB8 @ 0x1805BFAB8
 * Callers:
 *     sub_1805BE3F0 @ 0x1805BE3F0 (sub_1805BE3F0.c)
 *     sub_1805BE660 @ 0x1805BE660 (sub_1805BE660.c)
 *     sub_1805BEF50 @ 0x1805BEF50 (sub_1805BEF50.c)
 *     sub_1805BF5E0 @ 0x1805BF5E0 (sub_1805BF5E0.c)
 *     sub_1805BF770 @ 0x1805BF770 (sub_1805BF770.c)
 *     sub_1805BFC80 @ 0x1805BFC80 (sub_1805BFC80.c)
 *     sub_1805BFE10 @ 0x1805BFE10 (sub_1805BFE10.c)
 *     sub_1805BFF00 @ 0x1805BFF00 (sub_1805BFF00.c)
 *     sub_1805C04F0 @ 0x1805C04F0 (sub_1805C04F0.c)
 *     sub_1805C0610 @ 0x1805C0610 (sub_1805C0610.c)
 *     sub_1805C0E80 @ 0x1805C0E80 (sub_1805C0E80.c)
 *     sub_1805C0EE0 @ 0x1805C0EE0 (sub_1805C0EE0.c)
 *     sub_1805C1390 @ 0x1805C1390 (sub_1805C1390.c)
 *     sub_1805C14B0 @ 0x1805C14B0 (sub_1805C14B0.c)
 *     sub_1805C1780 @ 0x1805C1780 (sub_1805C1780.c)
 *     sub_1805C19E0 @ 0x1805C19E0 (sub_1805C19E0.c)
 *     sub_1805C1AE0 @ 0x1805C1AE0 (sub_1805C1AE0.c)
 *     sub_1805C2070 @ 0x1805C2070 (sub_1805C2070.c)
 *     sub_1805C21B0 @ 0x1805C21B0 (sub_1805C21B0.c)
 *     sub_1805C2480 @ 0x1805C2480 (sub_1805C2480.c)
 *     sub_1805C28A8 @ 0x1805C28A8 (sub_1805C28A8.c)
 *     sub_1805C2964 @ 0x1805C2964 (sub_1805C2964.c)
 * Callees:
 *     sub_1805BD2FC @ 0x1805BD2FC (sub_1805BD2FC.c)
 *     sub_1805C2630 @ 0x1805C2630 (sub_1805C2630.c)
 */

__int64 __fastcall sub_1805BFAB8(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rax
  int v7; // edi
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = 0LL;
  v4 = a1[1];
  *a3 = 0LL;
  v7 = -2147319765;
  if ( v4 )
  {
    v8 = sub_1805C2630(*(_QWORD *)(*a1 + 8 * v4 - 8), a2);
    if ( !v8 )
    {
      v7 = 0;
      v10 = a1[1] - 1LL;
LABEL_7:
      *a3 = *(_QWORD *)(*a1 + 8 * v10);
      return (unsigned int)v7;
    }
    if ( v8 >= 0 )
    {
      v7 = sub_1805BD2FC(a1, a2, v9, (unsigned __int64 *)&v12);
      if ( v7 >= 0 )
      {
        v10 = v12;
        goto LABEL_7;
      }
    }
  }
  return (unsigned int)v7;
}
