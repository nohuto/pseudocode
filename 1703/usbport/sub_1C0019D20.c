/*
 * XREFs of sub_1C0019D20 @ 0x1C0019D20
 * Callers:
 *     sub_1C0019E18 @ 0x1C0019E18 (sub_1C0019E18.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0017368 @ 0x1C0017368 (sub_1C0017368.c)
 *     sub_1C00177A0 @ 0x1C00177A0 (sub_1C00177A0.c)
 */

void __fastcall sub_1C0019D20(__int64 a1, int *a2)
{
  bool v4; // zf
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  KIRQL v9; // [rsp+48h] [rbp+10h] BYREF

  sub_1C0014520((ULONG_PTR)a2, a2[4], 0x63706458u);
  sub_1C0017368(a1, &v9);
  v4 = a2[79] == 7;
  a2[74] = 1;
  if ( v4 )
  {
    v5 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v5 + 40) )
    {
      v6 = *(_QWORD *)(v5 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
      *(_DWORD *)v6 = 812929912;
      *(_QWORD *)(v6 + 8) = a2;
      *(_QWORD *)(v6 + 16) = 1LL;
      *(_QWORD *)(v6 + 24) = 1LL;
    }
    v7 = ((unsigned __int8)a2[80] + 1) & 7;
    a2[80] = v7;
    v7 *= 2LL;
    a2[2 * v7 + 81] = 1;
    v8 = a2[79];
    a2[2 * v7 + 83] = 1;
    a2[2 * v7 + 82] = v8;
    a2[79] = 1;
    sub_1C00177A0(a1, (__int64)(a2 + 60), (__int64)a2, 1668310104, 0);
  }
  a2[74] = 0;
  sub_1C0017330(a1, v9);
}
