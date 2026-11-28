/*
 * XREFs of sub_18056D710 @ 0x18056D710
 * Callers:
 *     sub_180223A14 @ 0x180223A14 (sub_180223A14.c)
 *     sub_1802CBE80 @ 0x1802CBE80 (sub_1802CBE80.c)
 *     sub_1802CBF50 @ 0x1802CBF50 (sub_1802CBF50.c)
 *     sub_1804848B0 @ 0x1804848B0 (sub_1804848B0.c)
 *     sub_180549B9C @ 0x180549B9C (sub_180549B9C.c)
 *     sub_1805A230C @ 0x1805A230C (sub_1805A230C.c)
 * Callees:
 *     sub_18056D674 @ 0x18056D674 (sub_18056D674.c)
 */

__int64 __fastcall sub_18056D710(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  unsigned int v7; // eax
  unsigned int v8; // edx
  __int64 result; // rax

  v5 = a2;
  if ( !a1 || a2 < 0 )
    return 0xFFFFFFFFLL;
  v7 = *(_DWORD *)a1;
  if ( a2 > *(_DWORD *)a1 )
    v5 = *(_DWORD *)a1;
  v8 = v7 + 1;
  if ( v7 + 1 < v7 || *(int *)(a1 + 24) < 0 || v8 > *(_DWORD *)(a1 + 24) && !(unsigned int)sub_18056D674(a1, v8, a3, a4) )
    return 0xFFFFFFFFLL;
  if ( v5 < *(_DWORD *)a1 )
    memmove(
      (void *)(*(_QWORD *)(a1 + 8) + 8LL * (v5 + 1)),
      (const void *)(*(_QWORD *)(a1 + 8) + 8LL * v5),
      8LL * (*(_DWORD *)a1 - v5));
  result = (unsigned int)v5;
  *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL * v5) = a3;
  ++*(_DWORD *)a1;
  return result;
}
