/*
 * XREFs of sub_1C0004AA4 @ 0x1C0004AA4
 * Callers:
 *     sub_1C0004550 @ 0x1C0004550 (sub_1C0004550.c)
 *     sub_1C001B9F4 @ 0x1C001B9F4 (sub_1C001B9F4.c)
 *     sub_1C001BEB8 @ 0x1C001BEB8 (sub_1C001BEB8.c)
 *     sub_1C001D608 @ 0x1C001D608 (sub_1C001D608.c)
 *     sub_1C0039D2C @ 0x1C0039D2C (sub_1C0039D2C.c)
 *     sub_1C003A3CC @ 0x1C003A3CC (sub_1C003A3CC.c)
 *     sub_1C003CC98 @ 0x1C003CC98 (sub_1C003CC98.c)
 * Callees:
 *     sub_1C0004CFC @ 0x1C0004CFC (sub_1C0004CFC.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0015240 @ 0x1C0015240 (sub_1C0015240.c)
 *     sub_1C001BD4C @ 0x1C001BD4C (sub_1C001BD4C.c)
 */

__int64 __fastcall sub_1C0004AA4(__int64 a1, __int64 a2, unsigned int a3)
{
  ULONG_PTR v3; // rdi
  KSPIN_LOCK *v7; // r15
  ULONG_PTR *v8; // rsi
  KIRQL v9; // r12
  ULONG_PTR *v10; // r8
  ULONG_PTR **v11; // rdx
  ULONG_PTR v12; // rdi
  ULONG_PTR **v13; // rax
  int v15; // r8d
  _QWORD *v16; // rax
  _QWORD *v17; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v3);
  v7 = (KSPIN_LOCK *)(v3 + 4672);
  v8 = (ULONG_PTR *)(a2 + 160);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4672));
  v10 = *(ULONG_PTR **)(a2 + 160);
  v11 = *(ULONG_PTR ***)(a2 + 168);
  if ( v10[1] != a2 + 160 || *v11 != v8 )
    __fastfail(3u);
  *v11 = v10;
  v10[1] = (ULONG_PTR)v11;
  if ( a3 == 9 && *(_DWORD *)(a2 + 492) == 1 )
  {
    v15 = *(_DWORD *)(a2 + 496);
    v16 = *(_QWORD **)(v3 + 4640);
    while ( v16 != (_QWORD *)(v3 + 4640) )
    {
      v17 = v16 - 20;
      v16 = (_QWORD *)*v16;
      if ( *((_DWORD *)v17 + 124) == v15 )
      {
        *((_DWORD *)v17 + 38) |= 0x100u;
        ++*(_DWORD *)(v3 + 4680);
      }
    }
  }
  else if ( (*(_DWORD *)(a2 + 152) & 0x100) != 0 )
  {
    --*(_DWORD *)(v3 + 4680);
  }
  sub_1C001BD4C(a1, a2, 16LL, a3);
  v12 = v3 + 4656;
  v13 = *(ULONG_PTR ***)(v12 + 8);
  if ( *v13 != (ULONG_PTR *)v12 )
    __fastfail(3u);
  *v8 = v12;
  *(_QWORD *)(a2 + 168) = v13;
  *v13 = v8;
  *(_QWORD *)(v12 + 8) = v8;
  KeReleaseSpinLock(v7, v9);
  if ( *(_WORD *)(a2 + 4) )
  {
    sub_1C0004CFC(a1);
    *(_WORD *)(a2 + 4) = 0;
  }
  return sub_1C0015240(a1, a2, a2, 728266340LL, 0);
}
