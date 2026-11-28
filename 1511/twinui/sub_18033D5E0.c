/*
 * XREFs of sub_18033D5E0 @ 0x18033D5E0
 * Callers:
 *     sub_180311DD0 @ 0x180311DD0 (sub_180311DD0.c)
 *     sub_18031ED60 @ 0x18031ED60 (sub_18031ED60.c)
 *     sub_18033DEB4 @ 0x18033DEB4 (sub_18033DEB4.c)
 * Callees:
 *     sub_18033DDC8 @ 0x18033DDC8 (sub_18033DDC8.c)
 *     sub_18033E178 @ 0x18033E178 (sub_18033E178.c)
 */

__int64 __fastcall sub_18033D5E0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *v5; // rax

  result = sub_18033DDC8();
  if ( (int)result >= 0 )
  {
    v5 = (_DWORD *)sub_18033E178(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a2);
    if ( *v5 == 1 )
    {
      *v5 = 2;
      ++*(_DWORD *)(a1 + 8);
      --*(_DWORD *)a1;
      return 0LL;
    }
    else
    {
      return 2147647531LL;
    }
  }
  return result;
}
