/*
 * XREFs of sub_1802A7540 @ 0x1802A7540
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1802A50FC @ 0x1802A50FC (sub_1802A50FC.c)
 *     sub_1802A72A0 @ 0x1802A72A0 (sub_1802A72A0.c)
 */

__int64 __fastcall sub_1802A7540(__int64 a1, volatile signed __int32 *a2, const WCHAR *a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v5 = sub_1802A72A0(a1, (__int64)a2, a3);
  v6 = v5;
  if ( v5 >= 0 )
  {
    sub_1802A50FC((volatile signed __int32 **)(a1 + 416), a2);
    return 0LL;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 818, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v5);
    return v6;
  }
}
