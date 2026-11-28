/*
 * XREFs of sub_1802A12AC @ 0x1802A12AC
 * Callers:
 *     sub_1802A1008 @ 0x1802A1008 (sub_1802A1008.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1802A789C @ 0x1802A789C (sub_1802A789C.c)
 */

__int64 __fastcall sub_1802A12AC(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1 + 48;
  sub_180008184((__int64 *)(a1 + 48));
  v5 = sub_1802A789C(a2, L"Windows.Internal.ShellExperience.MtcUvc", v2);
  v6 = 0LL;
  v7 = v5;
  if ( v5 >= 0 )
  {
    if ( a1 )
      v6 = a1 + 40;
    *(_QWORD *)(*(_QWORD *)v2 + 352LL) = v6;
    sub_1800B2868((__int64 *)(a1 + 56), a1);
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 55, (int)"shell\\twinui\\experiencemanagers\\lib\\traymtcuvcflyoutexperience.cpp", v5);
    return v7;
  }
}
