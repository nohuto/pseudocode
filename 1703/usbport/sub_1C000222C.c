/*
 * XREFs of sub_1C000222C @ 0x1C000222C
 * Callers:
 *     sub_1C0001FB4 @ 0x1C0001FB4 (sub_1C0001FB4.c)
 *     sub_1C000385C @ 0x1C000385C (sub_1C000385C.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0032148 @ 0x1C0032148 (sub_1C0032148.c)
 */

void __fastcall sub_1C000222C(__int64 a1)
{
  ULONG_PTR v1; // rdi
  KIRQL v2; // al
  ULONG_PTR v3; // rbx
  KIRQL v4; // bp

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1);
  if ( (*(_DWORD *)(v1 + 1320) & 0x10) != 0 )
  {
    v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1048));
    v3 = *(_QWORD *)(v1 + 1040);
    v4 = v2;
    if ( v3 )
    {
      v3 = *(_QWORD *)(v3 + 64);
      sub_1C0014520(v3);
      LODWORD(v3) = *(_DWORD *)(v3 + 1112);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1048), v4);
    if ( !(_DWORD)v3 )
      sub_1C0032148(v1);
  }
}
