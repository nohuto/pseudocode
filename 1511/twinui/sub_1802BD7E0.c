/*
 * XREFs of sub_1802BD7E0 @ 0x1802BD7E0
 * Callers:
 *     sub_1802C2940 @ 0x1802C2940 (sub_1802C2940.c)
 * Callees:
 *     sub_1802C1638 @ 0x1802C1638 (sub_1802C1638.c)
 *     sub_1802C29A0 @ 0x1802C29A0 (sub_1802C29A0.c)
 */

__int64 __fastcall sub_1802BD7E0(__int64 a1, _QWORD **a2)
{
  bool v2; // di
  __int64 v4; // r8
  int v6; // eax

  v2 = 0;
  v4 = 0LL;
  while ( !v2 )
  {
    if ( !a1 || !*(_DWORD *)(a1 + 96) )
    {
      LODWORD(v4) = 0;
      return (unsigned int)v4;
    }
    LODWORD(v4) = sub_1802C1638(a1, a2, v4);
    if ( (int)v4 < 0 )
      return (unsigned int)v4;
    v6 = sub_1802C29A0(*(_QWORD *)(a1 + 72), **a2, *a2[1]);
    v4 = (unsigned int)v6;
    if ( v6 < 0 )
      return (unsigned int)v4;
    v2 = *(_BYTE *)*a2[1] != 0;
    a1 = *(_QWORD *)(a1 + 80);
  }
  return (unsigned int)v4;
}
