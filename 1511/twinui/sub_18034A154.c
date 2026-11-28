/*
 * XREFs of sub_18034A154 @ 0x18034A154
 * Callers:
 *     sub_180348C64 @ 0x180348C64 (sub_180348C64.c)
 *     sub_18034A410 @ 0x18034A410 (sub_18034A410.c)
 *     sub_18034BD40 @ 0x18034BD40 (sub_18034BD40.c)
 * Callees:
 *     sub_18033DDC8 @ 0x18033DDC8 (sub_18033DDC8.c)
 *     sub_180348550 @ 0x180348550 (sub_180348550.c)
 */

__int64 __fastcall sub_18034A154(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  _DWORD *v5; // rax

  result = sub_18033DDC8(a1);
  if ( (int)result >= 0 )
  {
    v5 = (_DWORD *)sub_180348550(*(_QWORD *)(a1 + 16), *(_DWORD *)(a1 + 4), a2);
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
