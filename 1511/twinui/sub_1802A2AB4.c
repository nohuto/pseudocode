/*
 * XREFs of sub_1802A2AB4 @ 0x1802A2AB4
 * Callers:
 *     sub_1802A1B88 @ 0x1802A1B88 (sub_1802A1B88.c)
 * Callees:
 *     sub_1800A2394 @ 0x1800A2394 (sub_1800A2394.c)
 *     sub_1800C719C @ 0x1800C719C (sub_1800C719C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802A14D8 @ 0x1802A14D8 (sub_1802A14D8.c)
 *     sub_1802A1788 @ 0x1802A1788 (sub_1802A1788.c)
 *     sub_1802A2A54 @ 0x1802A2A54 (sub_1802A2A54.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802A2AB4(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  _QWORD v5[40]; // [rsp+30h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+0h]

  sub_1802A14D8(v5);
  if ( !*(_BYTE *)(a1 + 344) )
  {
    sub_1802A2A54((__int64)v5);
LABEL_6:
    sub_1800C719C((__int64)v5);
    v3 = 0;
    goto LABEL_7;
  }
  if ( *(_DWORD *)(a1 + 176) == 1 )
    goto LABEL_6;
  v2 = sub_1800A2394((unsigned int *)(a1 + 104), 3u);
  v3 = v2;
  if ( v2 >= 0 )
    goto LABEL_6;
  sub_1800E45D0((int)retaddr, 363, (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp", v2);
LABEL_7:
  sub_1802A1788(v5);
  return v3;
}
