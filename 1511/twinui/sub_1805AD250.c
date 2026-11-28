/*
 * XREFs of sub_1805AD250 @ 0x1805AD250
 * Callers:
 *     sub_1805ABECC @ 0x1805ABECC (sub_1805ABECC.c)
 *     sub_1805B05A4 @ 0x1805B05A4 (sub_1805B05A4.c)
 * Callees:
 *     sub_1805B01F4 @ 0x1805B01F4 (sub_1805B01F4.c)
 *     sub_1805B0B50 @ 0x1805B0B50 (sub_1805B0B50.c)
 */

__int64 __fastcall sub_1805AD250(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *v5; // rax

  result = sub_1805B01F4();
  if ( (int)result >= 0 )
  {
    v5 = (_DWORD *)sub_1805B0B50(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a2);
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
