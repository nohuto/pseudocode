/*
 * XREFs of sub_1C003F604 @ 0x1C003F604
 * Callers:
 *     sub_1C003EB24 @ 0x1C003EB24 (sub_1C003EB24.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

void __fastcall sub_1C003F604(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  __int64 v7; // rcx

  sub_1C0014520(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 1987200103;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
  }
  *(_DWORD *)a3 = 3;
  *(_DWORD *)(a3 + 4) = 1536;
  *(_DWORD *)(a3 + 8) = 4;
  *(_WORD *)(a3 + 12) = 0;
  *(_DWORD *)(a2 + 12) = 32;
}
