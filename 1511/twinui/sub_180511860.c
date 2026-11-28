/*
 * XREFs of sub_180511860 @ 0x180511860
 * Callers:
 *     sub_18050EDD0 @ 0x18050EDD0 (sub_18050EDD0.c)
 *     sub_18050EEC0 @ 0x18050EEC0 (sub_18050EEC0.c)
 *     sub_180511910 @ 0x180511910 (sub_180511910.c)
 * Callees:
 *     sub_18050CE30 @ 0x18050CE30 (sub_18050CE30.c)
 *     sub_180511638 @ 0x180511638 (sub_180511638.c)
 */

BOOL __fastcall sub_180511860(__int64 a1)
{
  BOOL result; // eax

  if ( *(_DWORD *)(a1 + 28) != 3 )
  {
    sub_18050CE30((__int64 *)(a1 + 16));
    *(_DWORD *)(a1 + 28) = 3;
    return sub_180511638(a1);
  }
  return result;
}
