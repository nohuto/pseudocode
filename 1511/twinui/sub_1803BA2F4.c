/*
 * XREFs of sub_1803BA2F4 @ 0x1803BA2F4
 * Callers:
 *     sub_1803BA180 @ 0x1803BA180 (sub_1803BA180.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803BA2F4(__int64 a1, __int64 a2)
{
  if ( (*(_BYTE *)(a2 + 8) & 4) != 0 )
    return GetScaleFactorForDevice(0LL);
  else
    return sub_18004C034(a1, (unsigned int)(*(_DWORD *)(a2 + 24) == 3) + 1);
}
