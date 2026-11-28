/*
 * XREFs of sub_180230D50 @ 0x180230D50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180230D50(__int64 a1, unsigned int a2, _DWORD *a3, _QWORD *a4, _DWORD *a5)
{
  int v5; // edx
  __int64 result; // rax
  __int64 v7; // rax
  __int64 v8; // rdx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a4 )
  {
    v5 = 1119;
LABEL_3:
    sub_1800E45D0(
      (int)retaddr,
      v5,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
  if ( !a5 )
  {
    v5 = 1120;
    goto LABEL_3;
  }
  if ( !a3 )
  {
    v5 = 1121;
    goto LABEL_3;
  }
  if ( a2 < *(unsigned __int16 *)(a1 + 50) )
  {
    v7 = *(_QWORD *)(a1 + 56);
    v8 = 2LL * a2;
    if ( *(_QWORD *)(v7 + 8 * v8 + 8) )
    {
      *a3 = *(_DWORD *)(v7 + 8 * v8);
      *a5 = *(_DWORD *)(*(_QWORD *)(a1 + 56) + 8 * v8 + 4) >> 1;
      result = 0LL;
      *a4 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * v8 + 8);
    }
    else
    {
      sub_1800E45D0(
        (int)retaddr,
        1123,
        (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147418113);
      return 2147549183LL;
    }
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      1122,
      (int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147483637);
    return 2147483659LL;
  }
  return result;
}
