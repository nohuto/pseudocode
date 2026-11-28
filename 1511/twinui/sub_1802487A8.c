/*
 * XREFs of sub_1802487A8 @ 0x1802487A8
 * Callers:
 *     sub_18041059C @ 0x18041059C (sub_18041059C.c)
 *     sub_1804793AC @ 0x1804793AC (sub_1804793AC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802487A8(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax

  ***(_BYTE ***)a1 = 0;
  if ( a2 >= *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL) )
  {
    RoOriginateError(2147483659LL, 0LL);
    return 2147483659LL;
  }
  else
  {
    *a3 = a2 + 1;
    result = 0LL;
    ***(_BYTE ***)a1 = a2 + 1 < *(_DWORD *)(**(_QWORD **)(a1 + 8) + 44LL);
  }
  return result;
}
