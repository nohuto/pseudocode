/*
 * XREFs of sub_1802F7218 @ 0x1802F7218
 * Callers:
 *     sub_1802F7F28 @ 0x1802F7F28 (sub_1802F7F28.c)
 *     sub_1805AF140 @ 0x1805AF140 (sub_1805AF140.c)
 *     sub_1805AF450 @ 0x1805AF450 (sub_1805AF450.c)
 *     sub_1805AF720 @ 0x1805AF720 (sub_1805AF720.c)
 *     sub_1805B05A4 @ 0x1805B05A4 (sub_1805B05A4.c)
 * Callees:
 *     sub_1802F7FE4 @ 0x1802F7FE4 (sub_1802F7FE4.c)
 *     sub_1802F9E2C @ 0x1802F9E2C (sub_1802F9E2C.c)
 */

__int64 __fastcall sub_1802F7218(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *v5; // rax

  result = sub_1802F7FE4();
  if ( (int)result >= 0 )
  {
    v5 = (_DWORD *)sub_1802F9E2C(*(_QWORD *)(a1 + 16), *(unsigned int *)(a1 + 4), a2);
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
