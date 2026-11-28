/*
 * XREFs of sub_1803BEDB8 @ 0x1803BEDB8
 * Callers:
 *     sub_1803BF560 @ 0x1803BF560 (sub_1803BF560.c)
 * Callees:
 *     sub_1803BE530 @ 0x1803BE530 (sub_1803BE530.c)
 */

char __fastcall sub_1803BEDB8(__int64 a1)
{
  int v1; // eax
  int v3; // edx

  v1 = *(_DWORD *)(a1 + 832);
  if ( v1 == 5 )
  {
    LOBYTE(v1) = -(*(_BYTE *)(a1 + 836) & 0x10);
    *(_DWORD *)(a1 + 832) = ((*(_BYTE *)(a1 + 836) & 0x10) != 0) + 3;
  }
  else if ( v1 == 7 )
  {
    v1 = sub_1803BE530(a1);
    v3 = 0;
    if ( v1 == 2 )
      v3 = 6;
    *(_DWORD *)(a1 + 832) = v3;
  }
  return v1;
}
