/*
 * XREFs of sub_1802A61D0 @ 0x1802A61D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A2074 @ 0x1800A2074 (sub_1800A2074.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802A61D0(__int64 a1)
{
  _DWORD *v2; // rcx
  int v3; // eax
  unsigned int v4; // ebx
  _BYTE v6[32]; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (_DWORD *)*((_QWORD *)sub_1801355FC() + 1);
  if ( *v2 > 5u )
    sub_1800AEDB0((__int64)v2, byte_18064848A, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v6);
  v3 = sub_1800A2074(a1 + 48, 0);
  v4 = v3;
  if ( v3 < 0 )
    sub_1800E45D0((int)retaddr, 709, (int)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp", v3);
  return v4;
}
