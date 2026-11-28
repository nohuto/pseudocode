/*
 * XREFs of sub_1802CCCA0 @ 0x1802CCCA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800956C0 @ 0x1800956C0 (sub_1800956C0.c)
 */

__int64 __fastcall sub_1802CCCA0(__int64 a1, char a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 32);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
    sub_1800956C0(v4);
  }
  sub_180008184((__int64 *)(a1 + 24));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
