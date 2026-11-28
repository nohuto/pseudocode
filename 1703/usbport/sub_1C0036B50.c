/*
 * XREFs of sub_1C0036B50 @ 0x1C0036B50
 * Callers:
 *     sub_1C0032C18 @ 0x1C0032C18 (sub_1C0032C18.c)
 *     sub_1C0032E68 @ 0x1C0032E68 (sub_1C0032E68.c)
 * Callees:
 *     sub_1C0006D80 @ 0x1C0006D80 (sub_1C0006D80.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

__int64 __fastcall sub_1C0036B50(__int64 a1, ULONG_PTR a2, ULONG_PTR *a3)
{
  ULONG_PTR v6; // rdi
  unsigned int v7; // esi
  ULONG_PTR v8; // rbx
  KSPIN_LOCK *v9; // rbp
  KIRQL v10; // al
  __int64 v11; // rbx
  KIRQL v12; // r12
  __int64 result; // rax

  v6 = 0LL;
  v7 = 0;
  sub_1C0014520(a2, *(_DWORD *)a2, 0x43737542u);
  v8 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v8, *(_DWORD *)v8, 0x4F444648u);
  v9 = (KSPIN_LOCK *)(v8 + 1312);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 1312));
  v11 = *(_QWORD *)(a2 + 64);
  v12 = v10;
  if ( v11 )
  {
    sub_1C0014520(*(_QWORD *)(a2 + 64), *(_DWORD *)v11, 0x48766544u);
    v6 = *(_QWORD *)(v11 + 56);
    if ( v6 )
    {
      v7 = sub_1C0006D80(a1, v6, a2, 0x54547362u);
      if ( (v7 & 0xC0000000) == 0xC0000000 )
        v6 = 0LL;
    }
  }
  KeReleaseSpinLock(v9, v12);
  result = v7;
  *a3 = v6;
  return result;
}
