/*
 * XREFs of sub_1802CDFB4 @ 0x1802CDFB4
 * Callers:
 *     sub_1802CDEA4 @ 0x1802CDEA4 (sub_1802CDEA4.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 */

__int64 __fastcall sub_1802CDFB4(unsigned int a1, _QWORD *a2, __int64 a3)
{
  unsigned int v4; // edx
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h]
  __int64 v10; // [rsp+40h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+8h]
  __int64 v12; // [rsp+60h] [rbp+10h] BYREF
  const WCHAR *v13; // [rsp+68h] [rbp+18h] BYREF

  *a2 = 0LL;
  switch ( a1 )
  {
    case 1u:
      goto LABEL_14;
    case 2u:
      v4 = 8572;
      break;
    case 3u:
      v4 = 8571;
      break;
    case 4u:
LABEL_14:
      v4 = 8575;
      break;
    default:
      if ( a1 != 5 )
      {
        if ( a1 <= 6 )
          goto LABEL_10;
        if ( a1 > 8 )
        {
          if ( a1 == 9 )
          {
            v4 = 8573;
            break;
          }
LABEL_10:
          v5 = -2147418113;
          sub_180145174((int)retaddr, 500, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", -2147418113);
          return (unsigned int)v5;
        }
      }
      v4 = 8574;
      break;
  }
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v5 = -2147467259;
  if ( !sub_1800C6650((HMODULE)&_ImageBase, v4, a3, &v13, &v12)
    || (v5 = sub_1800C58B0((__int64)&v8, (__int64)v13, (unsigned __int16)v12), v5 < 0) )
  {
    sub_180145174((int)retaddr, 504, (int)"shell\\twinui\\launcher\\datalayer\\lib\\appsfolder.cpp", v5);
  }
  if ( v5 >= 0 )
  {
    v6 = v8;
    v8 = 0LL;
    v10 = 0LL;
    v9 = 0LL;
    *a2 = v6;
  }
  sub_1800C57DC((__int64)&v8);
  return (unsigned int)v5;
}
