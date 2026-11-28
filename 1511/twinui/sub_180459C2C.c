/*
 * XREFs of sub_180459C2C @ 0x180459C2C
 * Callers:
 *     sub_18045B334 @ 0x18045B334 (sub_18045B334.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180455DD8 @ 0x180455DD8 (sub_180455DD8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180459C2C(__int64 *a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v6; // [rsp+20h] [rbp-60h] BYREF
  int v7; // [rsp+28h] [rbp-58h] BYREF
  __int64 v8; // [rsp+30h] [rbp-50h]
  _DWORD v9[4]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v10[24]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v11; // [rsp+60h] [rbp-20h]
  int v12; // [rsp+68h] [rbp-18h]

  v8 = -2LL;
  v4 = -1;
  v6 = 0LL;
  sub_180008184(&v6);
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 232LL))(a2, &v6) >= 0
    && (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 216LL))(a2, v10) >= 0 )
  {
    if ( (v12 & 3) == 3 )
    {
      v4 = HIDWORD(v11) != 0;
    }
    else if ( (*(int (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)a2 + 200LL))(a2, v9) >= 0 )
    {
      sub_180455DD8(a1, &v7);
      v4 = (v9[2] - v9[0] >= v7) + 2;
    }
  }
  sub_180008184(&v6);
  return v4;
}
