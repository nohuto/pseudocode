/*
 * XREFs of sub_1C0041BA0 @ 0x1C0041BA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C001B054 @ 0x1C001B054 (sub_1C001B054.c)
 */

__int64 __fastcall sub_1C0041BA0(__int64 a1)
{
  int *v1; // rdi
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(int **)(a1 + 64);
  sub_1C0014520((ULONG_PTR)v1, *v1, 0x4F444648u);
  v7 = 0;
  sub_1C001B054(a1, &stru_1C0043C48, v3, (__int64)&v7, 4);
  v4 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v4 + 40) )
  {
    v5 = *(_QWORD *)(v4 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v4 + 24)) & *(_DWORD *)(v4 + 32));
    *(_QWORD *)(v5 + 8) = 0LL;
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_DWORD *)v5 = 1917875314;
  }
  return sub_1C0041CD4(v1 + 1534);
}
