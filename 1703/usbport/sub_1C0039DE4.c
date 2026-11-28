/*
 * XREFs of sub_1C0039DE4 @ 0x1C0039DE4
 * Callers:
 *     sub_1C0004ED8 @ 0x1C0004ED8 (sub_1C0004ED8.c)
 *     sub_1C003A3CC @ 0x1C003A3CC (sub_1C003A3CC.c)
 * Callees:
 *     sub_1C000B39C @ 0x1C000B39C (sub_1C000B39C.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0018C88 @ 0x1C0018C88 (sub_1C0018C88.c)
 *     sub_1C0019360 @ 0x1C0019360 (sub_1C0019360.c)
 */

void __fastcall sub_1C0039DE4(__int64 a1)
{
  ULONG_PTR v1; // rbx
  KSPIN_LOCK *v3; // rbp
  KIRQL v4; // r14
  _DWORD *v5; // rax
  _DWORD *v6; // rbx
  ULONG_PTR v7; // rcx
  ULONG_PTR v8; // rdi

  v1 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = (KSPIN_LOCK *)(v1 + 1056);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1056));
  v5 = sub_1C0019360(a1);
  v6 = v5;
  if ( v5 )
  {
    v7 = *((_QWORD *)v5 + 129);
    if ( v7 )
    {
      v8 = sub_1C000B39C(v7);
      sub_1C0014520(v8, *(_DWORD *)(v8 + 16), 0x50456368u);
      if ( (unsigned int)(*(_DWORD *)(v8 + 504) - 2) <= 1 )
        *(_DWORD *)(v8 + 504) = 1;
      sub_1C0018C88(a1, *((_QWORD *)v6 + 129));
      *((_QWORD *)v6 + 129) = 0LL;
    }
  }
  KeReleaseSpinLock(v3, v4);
}
