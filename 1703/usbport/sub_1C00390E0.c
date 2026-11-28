/*
 * XREFs of sub_1C00390E0 @ 0x1C00390E0
 * Callers:
 *     sub_1C0017B90 @ 0x1C0017B90 (sub_1C0017B90.c)
 *     sub_1C0018360 @ 0x1C0018360 (sub_1C0018360.c)
 * Callees:
 *     sub_1C0002168 @ 0x1C0002168 (sub_1C0002168.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001C760 @ 0x1C001C760 (sub_1C001C760.c)
 *     sub_1C0032148 @ 0x1C0032148 (sub_1C0032148.c)
 *     sub_1C0038F44 @ 0x1C0038F44 (sub_1C0038F44.c)
 */

void __fastcall sub_1C00390E0(_QWORD *Object, __int64 a2)
{
  int *v2; // rdi
  int *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rax

  v2 = (int *)Object[8];
  sub_1C0014520((ULONG_PTR)v2, *v2, 0x4F444648u);
  v5 = *(int **)(a2 + 64);
  sub_1C0014520((ULONG_PTR)v5, *v5, 0x4F445052u);
  v6 = Object[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 1346916947;
    v8 = v2[16];
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    *(_QWORD *)(v7 + 8) = v8;
  }
  sub_1C0002168((ULONG_PTR)v2, 0);
  if ( (v2[330] & 0x10) != 0 )
  {
    if ( (v2[332] & 0x8000) == 0 )
      sub_1C0032148((__int64)v2);
    v5[278] = 0;
    sub_1C001C760(Object);
  }
  sub_1C0038F44((__int64)v5);
  sub_1C000385C((__int64)Object);
}
