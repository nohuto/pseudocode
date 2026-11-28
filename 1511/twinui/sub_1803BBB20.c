/*
 * XREFs of sub_1803BBB20 @ 0x1803BBB20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18039E70C @ 0x18039E70C (sub_18039E70C.c)
 *     sub_1805A43A8 @ 0x1805A43A8 (sub_1805A43A8.c)
 */

__int64 __fastcall sub_1803BBB20(_QWORD *a1, __int64 a2)
{
  char v2; // di
  __int64 v4; // rcx

  v2 = a2;
  if ( (a2 & 1) != 0 )
    *(_BYTE *)(a1[39] + 28LL) = 1;
  if ( (a2 & 0x10) != 0 )
  {
    LOBYTE(a2) = 1;
    sub_1805A43A8(a1[40], a2);
  }
  if ( (v2 & 0x20) != 0 )
  {
    v4 = a1[42];
    if ( v4 )
    {
      LOBYTE(a2) = 1;
      sub_18039E70C(v4, a2);
      *(_DWORD *)(a1[42] + 144LL) = 1;
    }
  }
  return 0LL;
}
