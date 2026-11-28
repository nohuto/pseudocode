/*
 * XREFs of sub_180285390 @ 0x180285390
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802867E0 @ 0x1802867E0 (sub_1802867E0.c)
 */

__int64 __fastcall sub_180285390(__int64 a1, char a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    sub_1802867E0(v4);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
