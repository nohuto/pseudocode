/*
 * XREFs of sub_180007CC0 @ 0x180007CC0
 * Callers:
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800BA980 @ 0x1800BA980 (sub_1800BA980.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180007CC0(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a2 && !*(_QWORD *)(a1 + 24) )
  {
    v7 = -2147024809;
    v9 = 253LL;
    v10 = 2147942487LL;
LABEL_9:
    sub_1800E45D0(retaddr, v9, "shell\\twinui\\multitaskingview\\lib\\switchitemfilteredcollection.cpp", v10);
    return v7;
  }
  v5 = (_QWORD *)(a1 + 24);
  if ( !*v5 )
    sub_1800B55AC(v5, a2);
  sub_1800B55AC(a1 + 32, a3);
  v6 = sub_1800BA980(a1 - 160);
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = (unsigned int)v6;
    v9 = 263LL;
    goto LABEL_9;
  }
  return v7;
}
