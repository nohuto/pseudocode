/*
 * XREFs of sub_1800F3600 @ 0x1800F3600
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F2BC4 @ 0x1800F2BC4 (sub_1800F2BC4.c)
 *     sub_1800F3C90 @ 0x1800F3C90 (sub_1800F3C90.c)
 */

__int64 __fastcall sub_1800F3600(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 v3; // rbx

  if ( *(_DWORD *)(a1 + 68) )
  {
    v2 = (_DWORD)a2 == 0;
    v3 = a1 - 88;
    LOBYTE(a2) = 1;
    *(_BYTE *)(a1 + 88) = !v2;
    sub_1800F2BC4(a1 - 88, a2);
    sub_1800F3C90(v3, 10LL);
  }
  return 0LL;
}
