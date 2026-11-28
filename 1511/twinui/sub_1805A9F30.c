/*
 * XREFs of sub_1805A9F30 @ 0x1805A9F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004C07C @ 0x18004C07C (sub_18004C07C.c)
 */

__int64 __fastcall sub_1805A9F30(_DWORD *a1, __int64 a2)
{
  __int64 result; // rax

  sub_18004C07C((_WORD *)(a2 + 4), 260LL, (__int64)a1 + 18);
  *(_DWORD *)a2 = a1[150];
  *(_DWORD *)(a2 + 524) = a1[173];
  *(_DWORD *)(a2 + 528) = a1[156];
  *(_DWORD *)(a2 + 532) = a1[157];
  *(_DWORD *)(a2 + 536) = a1[158];
  *(_DWORD *)(a2 + 540) = a1[159];
  *(_DWORD *)(a2 + 544) = a1[160];
  *(_DWORD *)(a2 + 560) = a1[153];
  *(_DWORD *)(a2 + 564) = a1[154];
  *(_DWORD *)(a2 + 556) = a1[152];
  if ( a1[148] == 3 )
    *(_DWORD *)(a2 + 572) = a1[155];
  else
    *(_DWORD *)(a2 + 572) = -1;
  *(_DWORD *)(a2 + 548) = a1[151];
  *(_DWORD *)(a2 + 552) = a1[148];
  *(_DWORD *)(a2 + 568) = a1[149];
  *(_DWORD *)(a2 + 576) = a1[161];
  *(_DWORD *)(a2 + 580) = a1[162];
  result = (unsigned int)a1[163];
  *(_DWORD *)(a2 + 584) = result;
  return result;
}
