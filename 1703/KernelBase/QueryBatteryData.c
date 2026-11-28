/*
 * XREFs of QueryBatteryData @ 0x1800E1220
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

__int64 __fastcall QueryBatteryData(_DWORD *a1, void *a2)
{
  if ( a1 )
    *a1 = 0;
  if ( a2 )
    memset_0(a2, 0, 0x80uLL);
  return 0LL;
}
