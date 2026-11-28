/*
 * XREFs of sub_1803E875C @ 0x1803E875C
 * Callers:
 *     sub_1803E7E60 @ 0x1803E7E60 (sub_1803E7E60.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803E875C(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdi
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // edx
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *a2;
  v8[0] = 0LL;
  v8[1] = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v2 + 88LL))(v2, v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 890;
LABEL_5:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\twinui\\multitaskingview\\lib\\allupviewhost.cpp", v4);
    return v5;
  }
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)a2[1] + 72LL))(a2[1], 0LL, v8);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 891;
    goto LABEL_5;
  }
  return v5;
}
