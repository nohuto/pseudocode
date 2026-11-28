/*
 * XREFs of sub_1C003A3CC @ 0x1C003A3CC
 * Callers:
 *     sub_1C0017B90 @ 0x1C0017B90 (sub_1C0017B90.c)
 *     sub_1C0018360 @ 0x1C0018360 (sub_1C0018360.c)
 *     sub_1C0033D38 @ 0x1C0033D38 (sub_1C0033D38.c)
 * Callees:
 *     sub_1C0004AA4 @ 0x1C0004AA4 (sub_1C0004AA4.c)
 *     sub_1C0004D4C @ 0x1C0004D4C (sub_1C0004D4C.c)
 *     sub_1C00051C0 @ 0x1C00051C0 (sub_1C00051C0.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0039DE4 @ 0x1C0039DE4 (sub_1C0039DE4.c)
 *     sub_1C003CE80 @ 0x1C003CE80 (sub_1C003CE80.c)
 *     sub_1C0040A34 @ 0x1C0040A34 (sub_1C0040A34.c)
 */

void __fastcall sub_1C003A3CC(_QWORD *a1, __int64 a2)
{
  ULONG_PTR v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax

  sub_1C0014520(a1[8], *(_DWORD *)a1[8], 0x4F444648u);
  v4 = *(_QWORD *)(a2 + 64);
  sub_1C0014520(v4, *(_DWORD *)v4, 0x4F445052u);
  v5 = a1[8];
  if ( *(_QWORD *)(v5 + 40) )
  {
    v6 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v6 = 1836214386;
    v7 = *(_QWORD *)(v4 + 1024);
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_QWORD *)(v6 + 24) = 0LL;
    *(_QWORD *)(v6 + 8) = v7;
  }
  if ( *(_QWORD *)(v4 + 1024) )
  {
    sub_1C0039DE4((__int64)a1);
    sub_1C0040A34(*(_QWORD *)(v4 + 1024), a1);
    sub_1C0004D4C(*(_QWORD *)(v4 + 1024), a1, *(_QWORD *)(v4 + 1024) + 80LL);
    sub_1C003CE80(a1, *(_QWORD *)(v4 + 1024));
    sub_1C00051C0(a1, *(struct _KEVENT **)(v4 + 1024), 0xBu, 0);
    sub_1C0004AA4((__int64)a1, *(_QWORD *)(v4 + 1024), 0xBu);
    *(_QWORD *)(v4 + 1024) = 0LL;
  }
}
