/*
 * XREFs of sub_1805BF2B0 @ 0x1805BF2B0
 * Callers:
 *     sub_1805BD0B8 @ 0x1805BD0B8 (sub_1805BD0B8.c)
 *     sub_1805C3690 @ 0x1805C3690 (sub_1805C3690.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1805BF2B0(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _DWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r10
  unsigned int v6; // r9d

  v2 = sub_180095C50(a2, dword_180621A98);
  v6 = 0;
  if ( v2 || sub_180095C50(v3, dword_180626D68) )
    *v4 = v5;
  else
    return (unsigned int)-2147467262;
  return v6;
}
