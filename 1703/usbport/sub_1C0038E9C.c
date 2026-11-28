/*
 * XREFs of sub_1C0038E9C @ 0x1C0038E9C
 * Callers:
 *     sub_1C00100B0 @ 0x1C00100B0 (sub_1C00100B0.c)
 *     sub_1C0014C44 @ 0x1C0014C44 (sub_1C0014C44.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

void __fastcall sub_1C0038E9C(__int64 a1)
{
  ULONG_PTR v1; // rbx
  KIRQL v2; // al
  KIRQL v3; // si
  void *v4; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1, *(_DWORD *)v1, 0x4F444648u);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 512));
  *(_DWORD *)(v1 + 5960) = 0;
  *(_QWORD *)(v1 + 5952) = 0LL;
  v3 = v2;
  v4 = (void *)_InterlockedExchange64(&qword_1C004A640, 0LL);
  if ( v4 )
    ObfDereferenceObject(v4);
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 512), v3);
}
