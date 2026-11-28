/*
 * XREFs of sub_180537C00 @ 0x180537C00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 *     sub_1802BB618 @ 0x1802BB618 (sub_1802BB618.c)
 *     sub_180536FCC @ 0x180536FCC (sub_180536FCC.c)
 */

__int64 __fastcall sub_180537C00(__int64 a1, SAFEARRAY **a2)
{
  int v4; // ebx
  void *pv; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  sub_180134398((volatile signed __int32 **)&pv);
  v4 = sub_180536FCC(a1 - 24, &dword_1805EE428, &pv);
  if ( v4 >= 0 )
    v4 = sub_1802BB618(pv, a2);
  sub_180134398((volatile signed __int32 **)&pv);
  return (unsigned int)v4;
}
