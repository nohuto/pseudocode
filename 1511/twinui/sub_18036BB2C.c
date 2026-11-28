/*
 * XREFs of sub_18036BB2C @ 0x18036BB2C
 * Callers:
 *     sub_1803737AC @ 0x1803737AC (sub_1803737AC.c)
 *     sub_1803738B0 @ 0x1803738B0 (sub_1803738B0.c)
 *     sub_180373984 @ 0x180373984 (sub_180373984.c)
 * Callees:
 *     <none>
 */

UINT __fastcall sub_18036BB2C(BSTR *a1)
{
  UINT result; // eax

  result = 0;
  if ( *a1 )
    return SysStringLen(*a1);
  return result;
}
