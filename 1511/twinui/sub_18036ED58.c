/*
 * XREFs of sub_18036ED58 @ 0x18036ED58
 * Callers:
 *     sub_1803673BC @ 0x1803673BC (sub_1803673BC.c)
 *     sub_18036F5E4 @ 0x18036F5E4 (sub_18036F5E4.c)
 *     sub_18036FBAC @ 0x18036FBAC (sub_18036FBAC.c)
 *     sub_180370EB4 @ 0x180370EB4 (sub_180370EB4.c)
 * Callees:
 *     sub_18036ED88 @ 0x18036ED88 (sub_18036ED88.c)
 */

int __fastcall sub_18036ED58(__int64 a1)
{
  int result; // eax
  void *v3; // rcx

  result = sub_18036ED88();
  v3 = *(void **)(a1 + 80);
  if ( v3 != (void *)-1LL )
  {
    result = CloseHandle(v3);
    *(_QWORD *)(a1 + 80) = -1LL;
  }
  return result;
}
