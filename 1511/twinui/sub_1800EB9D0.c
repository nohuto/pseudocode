/*
 * XREFs of sub_1800EB9D0 @ 0x1800EB9D0
 * Callers:
 *     __multtenpow12 @ 0x1800EADB8 (__multtenpow12.c)
 *     sub_1800EB180 @ 0x1800EB180 (sub_1800EB180.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800EB9D0(__int64 a1, unsigned int a2, _OWORD *a3)
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    if ( a2 >= *(_DWORD *)(a1 + 112) )
    {
      sub_1800E45D0(
        (int)retaddr,
        509,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147483637);
      return 2147483659LL;
    }
    else
    {
      result = 0LL;
      *a3 = *(_OWORD *)(*(_DWORD *)(a1 + 52) * a2 + *(_QWORD *)(a1 + 56));
    }
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      508,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
  return result;
}
