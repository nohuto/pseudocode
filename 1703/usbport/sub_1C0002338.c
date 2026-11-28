/*
 * XREFs of sub_1C0002338 @ 0x1C0002338
 * Callers:
 *     sub_1C00022D0 @ 0x1C00022D0 (sub_1C00022D0.c)
 * Callees:
 *     sub_1C00023F8 @ 0x1C00023F8 (sub_1C00023F8.c)
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0039280 @ 0x1C0039280 (sub_1C0039280.c)
 */

__int64 __fastcall sub_1C0002338(__int64 a1)
{
  ULONG_PTR v1; // rbx
  int v3; // r14d
  KIRQL v4; // r13
  _QWORD *i; // rdi

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  sub_1C0014520(v1);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1312));
  for ( i = *(_QWORD **)(v1 + 1296); i != (_QWORD *)(v1 + 1296); i = (_QWORD *)*i )
  {
    sub_1C0014520((ULONG_PTR)(i - 4));
    if ( *((_DWORD *)i - 1) == 1 && *((_DWORD *)i - 7) == 1 )
    {
      v3 = 1;
      break;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1312), v4);
  if ( v3 )
  {
    *(_DWORD *)(v1 + 1676) |= 1u;
    return sub_1C0039280(a1, 0LL);
  }
  else
  {
    *(_DWORD *)(v1 + 1676) &= ~1u;
    return sub_1C00023F8(a1);
  }
}
