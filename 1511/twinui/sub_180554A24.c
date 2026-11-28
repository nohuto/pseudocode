/*
 * XREFs of sub_180554A24 @ 0x180554A24
 * Callers:
 *     sub_180465EC4 @ 0x180465EC4 (sub_180465EC4.c)
 *     sub_180503070 @ 0x180503070 (sub_180503070.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C5BEC @ 0x1800C5BEC (sub_1800C5BEC.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18020DFB8 @ 0x18020DFB8 (sub_18020DFB8.c)
 *     sub_180478FE4 @ 0x180478FE4 (sub_180478FE4.c)
 *     sub_18047A998 @ 0x18047A998 (sub_18047A998.c)
 */

__int64 __fastcall sub_180554A24(HSTRING string, char a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  __int64 v9; // r8
  unsigned int v10; // edx
  HSTRING *v11; // rax
  PCWSTR StringRawBuffer; // rax
  const WCHAR *v13; // rbx
  unsigned int v14; // edi
  __int64 v15; // r9
  __int64 v17; // [rsp+30h] [rbp-31h] BYREF
  const WCHAR *v18; // [rsp+38h] [rbp-29h] BYREF
  __int64 v19; // [rsp+40h] [rbp-21h] BYREF
  __int64 v20; // [rsp+48h] [rbp-19h]
  __int64 v21; // [rsp+50h] [rbp-11h]
  HSTRING v22[4]; // [rsp+58h] [rbp-9h] BYREF
  HSTRING stringa; // [rsp+78h] [rbp+17h] BYREF

  v19 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v22[0] = string;
  if ( !sub_18020DFB8(v22) )
  {
    v11 = sub_180478FE4(&stringa);
    if ( sub_18047A998(v22, v11) )
    {
      if ( (a2 & 1) != 0 )
      {
        v10 = a4;
        goto LABEL_12;
      }
    }
    else
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( *StringRawBuffer != 46
        || (v13 = StringRawBuffer + 1, StrChrW(StringRawBuffer + 1, 46))
        || StrChrW(v13, 42)
        || StrChrW(v13, 63) )
      {
        v10 = a5;
        goto LABEL_12;
      }
    }
    v14 = 0;
    goto LABEL_15;
  }
  v10 = a3;
LABEL_12:
  v14 = -2147024809;
  if ( sub_1800C6650((HMODULE)&_ImageBase, v10, v9, &v18, &v17)
    && (int)sub_1800C58B0((__int64)&v19, (__int64)v18, (unsigned __int16)v17) >= 0 )
  {
    sub_1800C5BEC(&v19);
    RoOriginateErrorW(2147942487LL, (unsigned int)v20, v15);
  }
LABEL_15:
  sub_1800C57DC((__int64)&v19);
  return v14;
}
