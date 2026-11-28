/*
 * XREFs of sub_1800ED94C @ 0x1800ED94C
 * Callers:
 *     sub_1800EDA28 @ 0x1800EDA28 (sub_1800EDA28.c)
 *     sub_1800EE320 @ 0x1800EE320 (sub_1800EE320.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B38D8 @ 0x1800B38D8 (sub_1800B38D8.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180145BF4 @ 0x180145BF4 (sub_180145BF4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800ED94C(__int64 a1)
{
  HSTRING *v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  bool v5; // al
  int v7; // edx
  _BYTE v8[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9[2]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING v10; // [rsp+38h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h]

  v9[1] = -2LL;
  v9[0] = 0LL;
  v2 = sub_1800B38D8(&v10, L"Windows.Internal.StateRepository.Application");
  v3 = sub_180145BF4(*v2, v9);
  v4 = v3;
  if ( v3 < 0 )
  {
    v7 = 1866;
    goto LABEL_10;
  }
  v8[0] = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, _BYTE *))(*(_QWORD *)v9[0] + 160LL))(v9[0], 0LL, string, v8);
  v4 = v3;
  if ( v3 < 0 )
  {
    v7 = 1869;
    goto LABEL_10;
  }
  v5 = v8[0] != 0;
  *(_BYTE *)(a1 + 391) = v8[0] != 0;
  if ( !v5 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, _BYTE *))(*(_QWORD *)v9[0] + 160LL))(
           v9[0],
           0LL,
           qword_18075FA18,
           v8);
    v4 = v3;
    if ( v3 >= 0 )
    {
      *(_BYTE *)(a1 + 391) = v8[0] != 0;
      goto LABEL_4;
    }
    v7 = 1874;
LABEL_10:
    sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp", v3);
    goto LABEL_5;
  }
LABEL_4:
  v4 = 0;
LABEL_5:
  sub_180008184(v9);
  return v4;
}
