/*
 * XREFs of sub_18039BD00 @ 0x18039BD00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_18039BD00(__int64 a1)
{
  __int64 v2; // rcx

  *(_BYTE *)(a1 + 286) = 1;
  v2 = *(_QWORD *)(a1 - 88);
  if ( v2 )
  {
    *(_BYTE *)(v2 + 388) = 0;
    sub_180008184((__int64 *)(v2 + 432));
  }
  sub_180008184((__int64 *)(a1 + 240));
  return sub_180008184((__int64 *)(a1 + 248));
}
