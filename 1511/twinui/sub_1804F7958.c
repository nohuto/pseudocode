/*
 * XREFs of sub_1804F7958 @ 0x1804F7958
 * Callers:
 *     sub_1804F50F0 @ 0x1804F50F0 (sub_1804F50F0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010D3A4 @ 0x18010D3A4 (sub_18010D3A4.c)
 *     sub_18010D850 @ 0x18010D850 (sub_18010D850.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1804F3D48 @ 0x1804F3D48 (sub_1804F3D48.c)
 *     sub_1804F5F94 @ 0x1804F5F94 (sub_1804F5F94.c)
 *     sub_1804F75B0 @ 0x1804F75B0 (sub_1804F75B0.c)
 *     sub_1804F78F0 @ 0x1804F78F0 (sub_1804F78F0.c)
 *     sub_1804F838C @ 0x1804F838C (sub_1804F838C.c)
 *     sub_1804F8430 @ 0x1804F8430 (sub_1804F8430.c)
 */

__int64 __fastcall sub_1804F7958(__int64 a1, int a2)
{
  const WCHAR *StringRawBuffer; // rbx
  _QWORD *v5; // rax
  int v6; // eax
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // edx
  _QWORD v11[40]; // [rsp+20h] [rbp-158h] BYREF
  _UNKNOWN *retaddr; // [rsp+178h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1 + 48), 0LL);
  v5 = sub_180134AB0();
  sub_18010D3A4((__int64)v11, v5[1], (__int64)"BubbleDismiss");
  v11[0] = off_18069B5F0;
  sub_1804F5F94((__int64)v11, StringRawBuffer, a2);
  v6 = sub_1804F838C(a1, 1LL);
  if ( v6 < 0 )
    sub_180145174((int)retaddr, 962, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v6);
  if ( !*(_QWORD *)(a1 + 56) || a2 == 1 || (v7 = sub_1804F75B0(a1), v8 = v7, v7 >= 0) )
  {
    if ( (!a2 || a2 == 2) && *(_QWORD *)(a1 + 56) && (v7 = sub_1804F8430(a1), v8 = v7, v7 < 0) )
    {
      v9 = 983;
    }
    else
    {
      v7 = sub_1804F78F0(a1);
      v8 = v7;
      if ( v7 >= 0 )
      {
        sub_18010D850((__int64)v11, 0);
        v8 = 0;
        goto LABEL_16;
      }
      v9 = 988;
    }
  }
  else
  {
    v9 = 968;
  }
  sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp", v7);
LABEL_16:
  sub_1804F3D48(v11);
  return v8;
}
