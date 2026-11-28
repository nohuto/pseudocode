/*
 * XREFs of sub_18023E0F0 @ 0x18023E0F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 */

__int64 __fastcall sub_18023E0F0(__int64 a1, char a2)
{
  __int64 v4; // rcx

  v4 = *(_QWORD *)(a1 + 16);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    sub_180107F00(v4);
  }
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
