/*
 * XREFs of sub_1805C00A0 @ 0x1805C00A0
 * Callers:
 *     sub_180171070 @ 0x180171070 (sub_180171070.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805C00A0(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax
  __int128 v3; // [rsp+0h] [rbp-18h]

  result = 0LL;
  *a2 = 0uLL;
  if ( *(_BYTE *)(a1 + 28) )
    return 2147549183LL;
  if ( *(_DWORD *)(a1 + 40) )
  {
    LODWORD(v3) = *(_DWORD *)(a1 + 528);
    DWORD1(v3) = *(_DWORD *)(a1 + 544) + *(_DWORD *)(a1 + 212);
    DWORD2(v3) = v3 + *(_DWORD *)(a1 + 496);
    HIDWORD(v3) = *(_DWORD *)(a1 + 544) + *(_DWORD *)(a1 + 512);
    *a2 = v3;
  }
  return result;
}
