/*
 * XREFs of sub_1800373D0 @ 0x1800373D0
 * Callers:
 *     sub_180065ACC @ 0x180065ACC (sub_180065ACC.c)
 * Callees:
 *     sub_18003730C @ 0x18003730C (sub_18003730C.c)
 *     sub_180065ACC @ 0x180065ACC (sub_180065ACC.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

bool __fastcall sub_1800373D0(__int64 a1, __int64 a2)
{
  bool v3; // bl
  char v4; // di
  __int64 v6; // rax
  int v8; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v9[16]; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  v8 = 0;
  v4 = 0;
  v6 = sub_18003730C(a1, (__int64)v9);
  if ( (unsigned __int8)sub_1800DA6B4(v6, a2) )
  {
    v4 = 1;
    v3 = *(_QWORD *)sub_180065ACC(a1, &v8, a2) != 0LL;
  }
  if ( (v4 & 1) != 0 )
    sub_1800905C0(&v8);
  return v3;
}
