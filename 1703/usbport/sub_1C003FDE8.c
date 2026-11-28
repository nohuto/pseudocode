/*
 * XREFs of sub_1C003FDE8 @ 0x1C003FDE8
 * Callers:
 *     sub_1C003EB24 @ 0x1C003EB24 (sub_1C003EB24.c)
 * Callees:
 *     sub_1C0008134 @ 0x1C0008134 (sub_1C0008134.c)
 *     sub_1C0008170 @ 0x1C0008170 (sub_1C0008170.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

char __fastcall sub_1C003FDE8(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  signed __int32 v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx

  sub_1C0014520(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = *(_QWORD *)(v7 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_QWORD *)(v8 + 8) = 0LL;
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_DWORD *)v8 = 1734758912;
    *(_QWORD *)(v8 + 24) = a4;
  }
  *(_DWORD *)(a3 + 4) = 0;
  sub_1C0008170(a1);
  LOBYTE(v9) = sub_1C0008134(a1);
  v10 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v10 + 40) )
  {
    v9 = _InterlockedDecrement((volatile signed __int32 *)(v10 + 24));
    v11 = *(_QWORD *)(v10 + 40) + 32LL * ((unsigned int)v9 & *(_DWORD *)(v10 + 32));
    *(_QWORD *)(v11 + 8) = 0LL;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = 0LL;
    *(_DWORD *)v11 = 1046963794;
  }
  return v9;
}
