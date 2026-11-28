/*
 * XREFs of sub_1C000ABBC @ 0x1C000ABBC
 * Callers:
 *     sub_1C000AB88 @ 0x1C000AB88 (sub_1C000AB88.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0023300 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1C000ABBC(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  KIRQL v3; // si
  unsigned int v6; // ebp
  int v7; // edi

  v2 = a1[137];
  v3 = 0;
  v6 = 6;
  v7 = *(_DWORD *)(v2 + 60) & 0x10000;
  if ( *(_QWORD *)(v2 + 96) )
  {
    if ( !v7 )
      v3 = KeAcquireSpinLockRaiseToDpc(a1 + 587);
    v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(a1[137] + 96LL))(a1[136], a2 + 424, a2 + 712);
    if ( !v7 )
      KeReleaseSpinLock(a1 + 587, v3);
  }
  return v6;
}
