/*
 * XREFs of sub_1801347CC @ 0x1801347CC
 * Callers:
 *     sub_18013465C @ 0x18013465C (sub_18013465C.c)
 * Callees:
 *     sub_1800AF7EC @ 0x1800AF7EC (sub_1800AF7EC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FFE44 @ 0x1800FFE44 (sub_1800FFE44.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801347CC(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // edx
  _OWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v6[0] = xmmword_18060B090;
  v6[1] = 0LL;
  v2 = sub_1800AF7EC((_QWORD *)(a1 + 48), v6, 1LL);
  v3 = v2;
  if ( v2 < 0 )
  {
    v5 = 214;
  }
  else
  {
    sub_1800CE624((__int64 *)(a1 + 136));
    v2 = sub_1800FFE44(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ContentDeliveryManager",
           1LL,
           sub_1804F22B0,
           a1,
           (void **)(a1 + 136));
    v3 = v2;
    if ( v2 >= 0 )
      return 0LL;
    v5 = 215;
  }
  sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp", v2);
  return v3;
}
