/*
 * XREFs of sub_1C0002938 @ 0x1C0002938
 * Callers:
 *     sub_1C000337C @ 0x1C000337C (sub_1C000337C.c)
 * Callees:
 *     sub_1C00029FC @ 0x1C00029FC (sub_1C00029FC.c)
 *     sub_1C000367C @ 0x1C000367C (sub_1C000367C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C003DC80 @ 0x1C003DC80 (sub_1C003DC80.c)
 */

void __fastcall sub_1C0002938(__int64 a1)
{
  ULONG_PTR v1; // rsi
  KIRQL v3; // al
  unsigned int v4; // r12d
  KIRQL v5; // r15
  __int64 v6; // r9
  __int64 v7; // rax
  void *v8; // r14
  ULONG_PTR v9; // rbx
  KIRQL v10; // bl

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 5512));
  v4 = *(_DWORD *)(v1 + 1680);
  v5 = v3;
  if ( (*(_DWORD *)(v1 + 1320) & 0x10) == 0 && (*(_DWORD *)(v1 + 1328) & 0x100) == 0 )
  {
    v6 = 21LL;
LABEL_7:
    sub_1C000367C(a1, 0LL, v4, v6);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v5);
    return;
  }
  if ( (*(_DWORD *)(v1 + 1320) & 0x10) != 0 )
  {
    sub_1C000367C(a1, 0LL, v4, 23LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v5);
    sub_1C00029FC(a1);
    KeSetEvent((PRKEVENT)(v1 + 5456), 0, 0);
    return;
  }
  v7 = sub_1C003DC80(a1);
  v8 = (void *)v7;
  if ( !v7 )
  {
    v6 = 22LL;
    goto LABEL_7;
  }
  v9 = *(_QWORD *)(v7 + 64);
  sub_1C0014520(v9);
  sub_1C000367C(a1, v8, v4, 24LL);
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v5);
  if ( KeWaitForSingleObject((PVOID)(v9 + 5456), Executive, 0, 0, 0LL) == 258 )
  {
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 5512));
    sub_1C000367C(a1, v8, *(unsigned int *)(v1 + 1680), 26LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v10);
  }
  ObfDereferenceObject(v8);
}
