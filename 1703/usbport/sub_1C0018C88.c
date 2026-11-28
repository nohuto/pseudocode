/*
 * XREFs of sub_1C0018C88 @ 0x1C0018C88
 * Callers:
 *     sub_1C0004D4C @ 0x1C0004D4C (sub_1C0004D4C.c)
 *     sub_1C0005090 @ 0x1C0005090 (sub_1C0005090.c)
 *     sub_1C0005130 @ 0x1C0005130 (sub_1C0005130.c)
 *     sub_1C00059A4 @ 0x1C00059A4 (sub_1C00059A4.c)
 *     sub_1C00115A0 @ 0x1C00115A0 (sub_1C00115A0.c)
 *     sub_1C0014C44 @ 0x1C0014C44 (sub_1C0014C44.c)
 *     sub_1C0019848 @ 0x1C0019848 (sub_1C0019848.c)
 *     sub_1C0019F50 @ 0x1C0019F50 (sub_1C0019F50.c)
 *     sub_1C0039DE4 @ 0x1C0039DE4 (sub_1C0039DE4.c)
 *     sub_1C003ACE0 @ 0x1C003ACE0 (sub_1C003ACE0.c)
 *     sub_1C003BC80 @ 0x1C003BC80 (sub_1C003BC80.c)
 * Callees:
 *     sub_1C0018D30 @ 0x1C0018D30 (sub_1C0018D30.c)
 */

void __fastcall sub_1C0018C88(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rbx
  KIRQL v5; // al
  KIRQL v6; // si
  ULONG_PTR v7; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v2, 0x4F444648uLL, 0LL);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 4608));
  *(_DWORD *)(v2 + 4616) = 1;
  v6 = v5;
  sub_1C0018D30(a1, a2);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v7 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v7, 0x4F444648uLL, 0LL);
  *(_DWORD *)(v7 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 4608), v6);
}
