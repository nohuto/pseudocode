/*
 * XREFs of sub_1C0039038 @ 0x1C0039038
 * Callers:
 *     sub_1C00095DC @ 0x1C00095DC (sub_1C00095DC.c)
 *     sub_1C00100B0 @ 0x1C00100B0 (sub_1C00100B0.c)
 *     sub_1C00115A0 @ 0x1C00115A0 (sub_1C00115A0.c)
 *     sub_1C0014C44 @ 0x1C0014C44 (sub_1C0014C44.c)
 *     sub_1C001F550 @ 0x1C001F550 (sub_1C001F550.c)
 *     sub_1C00328D0 @ 0x1C00328D0 (sub_1C00328D0.c)
 *     sub_1C00405A0 @ 0x1C00405A0 (sub_1C00405A0.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

void __fastcall sub_1C0039038(_QWORD *Object, int a2, __int64 a3)
{
  ULONG_PTR v3; // rdi
  KIRQL v7; // r15
  void *v8; // rbp

  v3 = Object[8];
  sub_1C0014520(v3, *(_DWORD *)v3, 0x4F444648u);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 512));
  ObfReferenceObject(Object);
  *(_DWORD *)(v3 + 5960) = a2;
  *(_QWORD *)(v3 + 5952) = a3 & -(__int64)(a2 != 0);
  v8 = (void *)_InterlockedExchange64(&qword_1C004A640, (__int64)Object);
  if ( v8 )
    ObfDereferenceObject(v8);
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 512), v7);
}
