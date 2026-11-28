/*
 * XREFs of sub_1800EAC20 @ 0x1800EAC20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1800EAC20(__int64 a1, _QWORD *a2, int *a3)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( *(_QWORD *)(a1 + 40) )
    {
      if ( a3 )
      {
        *a3 = *(unsigned __int16 *)(a1 + 48) >> 1;
        *a2 = *(_QWORD *)(a1 + 40);
        return 0LL;
      }
      else
      {
        sub_1800E45D0(
          (int)retaddr,
          1081,
          (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147467261);
        return 2147500035LL;
      }
    }
    else
    {
      sub_1800E45D0(
        (int)retaddr,
        1080,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147467261);
      return 2147500035LL;
    }
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      1079,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
}
