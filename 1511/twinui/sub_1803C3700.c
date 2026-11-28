/*
 * XREFs of sub_1803C3700 @ 0x1803C3700
 * Callers:
 *     <none>
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803C3688 @ 0x1803C3688 (sub_1803C3688.c)
 */

__int64 __fastcall sub_1803C3700(__int64 a1, __int64 a2, unsigned int a3)
{
  if ( !*(_QWORD *)(a1 + 208) )
    return 2147943568LL;
  sub_1803C3688();
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 208) + 56LL))(*(_QWORD *)(a1 + 208), a3);
  return 0LL;
}
