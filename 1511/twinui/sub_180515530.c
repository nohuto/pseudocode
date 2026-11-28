/*
 * XREFs of sub_180515530 @ 0x180515530
 * Callers:
 *     sub_180515CA0 @ 0x180515CA0 (sub_180515CA0.c)
 * Callees:
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 */

__int64 __fastcall sub_180515530(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 v3; // r10
  __int64 v4; // r9
  __int64 v5; // r11

  v3 = *(_QWORD *)(a1 + 112);
  v4 = a2;
  v5 = v3 + 24LL * *(_QWORD *)(a1 + 120);
  while ( 1 )
  {
    if ( v3 == v5 )
    {
      *(_DWORD *)(v4 + 4) = 0;
      *(_DWORD *)(v4 + 8) = 0;
      *(_DWORD *)(v4 + 12) = 0;
      *(_DWORD *)(v4 + 16) = 0;
      *(_DWORD *)v4 = -1;
      *(_OWORD *)(v4 + 4) = 0LL;
      *(_BYTE *)(v4 + 20) = 0;
      return v4;
    }
    if ( *(_BYTE *)(v3 + 20) && sub_1800DA6B4((_DWORD *)(v3 + 4), a3) )
      break;
    v3 += 24LL;
  }
  *(_OWORD *)v4 = *(_OWORD *)v3;
  *(_QWORD *)(v4 + 16) = *(_QWORD *)(v3 + 16);
  return v4;
}
