/*
 * XREFs of sub_1803FCBD0 @ 0x1803FCBD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1803FCBD0(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned int v3; // ebx
  int v5; // edi
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h]
  __int64 v9; // [rsp+40h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v11; // [rsp+78h] [rbp+28h] BYREF
  const WCHAR *v12; // [rsp+80h] [rbp+30h] BYREF

  v3 = 0;
  *a2 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v5 = -2147467259;
  if ( sub_1800C6650((HMODULE)&_ImageBase, 0x32D8u, a3, &v12, &v11)
    && (v5 = sub_1800C58B0((__int64)&v7, (__int64)v12, (unsigned __int16)v11), v5 >= 0) )
  {
    *a2 = v7;
    v7 = 0LL;
    v9 = 0LL;
    v8 = 0LL;
  }
  else
  {
    sub_1800E45D0(
      (int)retaddr,
      324,
      (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopcontainerelement.cpp",
      v5);
    v3 = v5;
  }
  sub_1800C57DC((__int64)&v7);
  return v3;
}
