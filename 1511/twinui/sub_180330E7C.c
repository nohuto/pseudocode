/*
 * XREFs of sub_180330E7C @ 0x180330E7C
 * Callers:
 *     sub_1803146B0 @ 0x1803146B0 (sub_1803146B0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180330E7C(__int64 a1, char a2, int a3)
{
  int v3; // eax

  v3 = -1;
  *(_BYTE *)(a1 + 588) = a2;
  if ( a2 )
    v3 = a3;
  *(_DWORD *)(a1 + 592) = v3;
  return sub_180332B3C(a1, 0LL);
}
