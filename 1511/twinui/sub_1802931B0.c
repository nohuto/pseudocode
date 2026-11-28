/*
 * XREFs of sub_1802931B0 @ 0x1802931B0
 * Callers:
 *     sub_180292CB0 @ 0x180292CB0 (sub_180292CB0.c)
 * Callees:
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1801355FC @ 0x1801355FC (sub_1801355FC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18029328C @ 0x18029328C (sub_18029328C.c)
 *     sub_18029339C @ 0x18029339C (sub_18029339C.c)
 *     sub_1802A7818 @ 0x1802A7818 (sub_1802A7818.c)
 */

__int64 __fastcall sub_1802931B0(__int64 a1)
{
  _DWORD *v2; // rcx
  int v3; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  int v6; // edx
  _OWORD v8[2]; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v2 = (_DWORD *)*((_QWORD *)sub_1801355FC() + 1);
  if ( *v2 > 5u )
    sub_1800AEDB0((__int64)v2, byte_180645519, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v8);
  v8[0] = 0uLL;
  v3 = sub_18029328C(v2, v8);
  v5 = v3;
  if ( v3 < 0 )
  {
    v6 = 177;
LABEL_9:
    sub_1800E45D0(
      (int)retaddr,
      v6,
      (int)"shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      v3);
    return v5;
  }
  v3 = sub_18029339C(v4, v8);
  v5 = v3;
  if ( v3 < 0 )
  {
    v6 = 178;
    goto LABEL_9;
  }
  v3 = sub_1802A7818(*(_QWORD *)(a1 + 64));
  v5 = v3;
  if ( v3 < 0 )
  {
    v6 = 179;
    goto LABEL_9;
  }
  return v5;
}
