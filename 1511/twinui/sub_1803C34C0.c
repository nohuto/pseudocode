/*
 * XREFs of sub_1803C34C0 @ 0x1803C34C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180009568 @ 0x180009568 (sub_180009568.c)
 *     sub_1800AA5F8 @ 0x1800AA5F8 (sub_1800AA5F8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803C34C0(__int64 a1, IUnknown *a2)
{
  char v4; // al

  if ( !*(_QWORD *)(a1 + 208) )
    return 2147943568LL;
  if ( sub_1800AA5F8(*(_QWORD *)(a1 + 88), a2) )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 208) + 88LL))(*(_QWORD *)(a1 + 208));
    sub_180009568(a1 - 16, v4);
  }
  return 0LL;
}
