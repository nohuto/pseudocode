/*
 * XREFs of sub_18051A3C0 @ 0x18051A3C0
 * Callers:
 *     sub_180519C74 @ 0x180519C74 (sub_180519C74.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18051A220 @ 0x18051A220 (sub_18051A220.c)
 */

__int64 sub_18051A3C0(const WCHAR *a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), const WCHAR *a3, ...)
{
  int v5; // ebx
  __int64 v6; // rcx
  int v7; // eax
  int v8; // r9d
  int v9; // edx
  const WCHAR *v11[5]; // [rsp+30h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]
  const WCHAR *v13; // [rsp+60h] [rbp+8h] BYREF
  __int64 v14; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  __int64 v16; // [rsp+80h] [rbp+28h]
  va_list va1; // [rsp+88h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v14 = va_arg(va1, _QWORD);
  v16 = va_arg(va1, _QWORD);
  v13 = a1;
  memset(v11, 0, 24);
  v5 = -2147467259;
  if ( !sub_1800C6650((HMODULE)&_ImageBase, v16, (__int64)a3, &v13, (__int64 *)va)
    || (v5 = sub_1800C58B0((__int64)v11, (__int64)v13, (unsigned __int16)v14), v5 < 0) )
  {
    v8 = v5;
    v9 = 330;
    goto LABEL_6;
  }
  v7 = sub_18051A220(v6, a2, a3, (const WCHAR *)L"content", v11[0]);
  v5 = v7;
  if ( v7 < 0 )
  {
    v8 = v7;
    v9 = 331;
LABEL_6:
    sub_1800E45D0((int)retaddr, v9, (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp", v8);
  }
  sub_1800C57DC((__int64)v11);
  return (unsigned int)v5;
}
