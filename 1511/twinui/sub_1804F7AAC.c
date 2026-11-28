/*
 * XREFs of sub_1804F7AAC @ 0x1804F7AAC
 * Callers:
 *     sub_1804F5170 @ 0x1804F5170 (sub_1804F5170.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804F3D74 @ 0x1804F3D74 (sub_1804F3D74.c)
 *     sub_1804F6088 @ 0x1804F6088 (sub_1804F6088.c)
 *     sub_1804F78F0 @ 0x1804F78F0 (sub_1804F78F0.c)
 *     sub_1804F838C @ 0x1804F838C (sub_1804F838C.c)
 */

__int64 __fastcall sub_1804F7AAC(__int64 a1, __int64 a2)
{
  const WCHAR *StringRawBuffer; // rbx
  _QWORD *v5; // rax
  int v6; // eax
  int v7; // r9d
  int v8; // edx
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ebx
  int v13[4]; // [rsp+20h] [rbp-168h] BYREF
  _QWORD v14[40]; // [rsp+30h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+188h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 48), 0LL);
  v5 = sub_180134AB0();
  sub_18010D3A4((__int64)v14, v5[1], (__int64)"BubbleError");
  v14[0] = off_18069B5D8;
  sub_1804F6088((__int64)v14, StringRawBuffer);
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, v13);
  if ( v6 >= 0 )
  {
    v7 = v13[0];
    if ( v13[0] >= 0 )
      goto LABEL_6;
    v8 = 1001;
  }
  else
  {
    v7 = v6;
    v8 = 999;
  }
  sub_180145174((int)retaddr, v8, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v7);
LABEL_6:
  v9 = sub_1804F838C(a1, 3LL);
  if ( v9 < 0 )
    sub_180145174((int)retaddr, 1004, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v9);
  v10 = sub_1804F78F0(a1);
  v11 = v10;
  if ( v10 >= 0 )
  {
    sub_18010D850((__int64)v14, 0);
    v11 = 0;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 1005, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v10);
  }
  sub_1804F3D74(v14);
  return v11;
}
