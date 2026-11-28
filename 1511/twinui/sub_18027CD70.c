/*
 * XREFs of sub_18027CD70 @ 0x18027CD70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18027CD70(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int v4; // ebx
  int v5; // edi
  __int64 v6; // rax
  __int64 v8; // [rsp+38h] [rbp-18h] BYREF
  __int64 v9; // [rsp+40h] [rbp-10h]
  __int64 v10; // [rsp+48h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v12; // [rsp+78h] [rbp+28h] BYREF
  const WCHAR *v13; // [rsp+80h] [rbp+30h] BYREF

  v4 = 0;
  *a2 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v5 = -2147467259;
  if ( sub_1800C6650((HMODULE)&_ImageBase, 0xD6D8u, a3, &v13, &v12)
    && (v5 = sub_1800C58B0((__int64)&v8, (__int64)v13, (unsigned __int16)v12), v5 >= 0) )
  {
    v6 = v8;
    v8 = 0LL;
    v10 = 0LL;
    v9 = 0LL;
    *a2 = v6;
  }
  else
  {
    sub_1800E45D0((int)retaddr, 204, (int)"shell\\twinui\\dragdrop\\lib\\dragview.cpp", v5);
    v4 = v5;
  }
  sub_1800C57DC((__int64)&v8);
  return v4;
}
