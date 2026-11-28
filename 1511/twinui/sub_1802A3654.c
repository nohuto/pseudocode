/*
 * XREFs of sub_1802A3654 @ 0x1802A3654
 * Callers:
 *     sub_1802A3448 @ 0x1802A3448 (sub_1802A3448.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1802A1A0C @ 0x1802A1A0C (sub_1802A1A0C.c)
 *     sub_1802A27E8 @ 0x1802A27E8 (sub_1802A27E8.c)
 */

__int64 __fastcall sub_1802A3654(__int64 a1, unsigned int a2, unsigned int a3)
{
  int v3; // r9d
  int v4; // r8d
  __int64 v5; // r10
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // edx
  bool v10; // al
  unsigned int v11; // r8d
  unsigned int v12; // r9d
  __int64 v13; // r10
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  if ( a2 > 1 || a3 > 1 || sub_1802A1A0C(a2) || !sub_1802A1A0C(v4) )
  {
    v10 = sub_1802A1A0C(v3);
    if ( v10 && v11 > 1 || v12 <= 1 && v11 <= 1 && v10 && !sub_1802A1A0C(v11) )
    {
      v6 = sub_1802A27E8(v13, 0);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 497;
        goto LABEL_7;
      }
    }
  }
  else
  {
    v6 = sub_1802A27E8(v5, 1);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 493;
LABEL_7:
      sub_1800E45D0(
        (int)retaddr,
        v8,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v6);
      return v7;
    }
  }
  return 0LL;
}
