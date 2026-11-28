/*
 * XREFs of sub_180127EFC @ 0x180127EFC
 * Callers:
 *     sub_180127DA8 @ 0x180127DA8 (sub_180127DA8.c)
 *     sub_18058E5E0 @ 0x18058E5E0 (sub_18058E5E0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180127F8C @ 0x180127F8C (sub_180127F8C.c)
 *     sub_180128010 @ 0x180128010 (sub_180128010.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_4 @ 0x1801E45C8 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_4.c)
 *     sub_1802CF618 @ 0x1802CF618 (sub_1802CF618.c)
 *     sub_18058D908 @ 0x18058D908 (sub_18058D908.c)
 *     sub_18058E868 @ 0x18058E868 (sub_18058E868.c)
 */

__int64 __fastcall sub_180127EFC(struct __ExceptionPtr *a1, struct __ExceptionPtr *a2)
{
  DWORD v4; // edi
  int v5; // ebx
  int v6; // eax
  int v8; // eax
  int v9[4]; // [rsp+30h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  int v11; // [rsp+70h] [rbp+30h] BYREF
  int v12; // [rsp+78h] [rbp+38h] BYREF

  v11 = 0;
  v12 = 0;
  v9[0] = 0;
  v4 = 10;
  while ( 1 )
  {
    v5 = sub_180128010(a1);
    v9[0] = v5;
    v6 = v11;
    if ( v5 >= 0 || v11 >= 5 )
      break;
    ++v11;
    if ( v6 + 1 >= 2 )
    {
      v12 += v4;
      Sleep(v4);
      v4 += 50;
    }
    v8 = sub_180128010(a2);
    v5 = v8;
    if ( v8 < 0 )
    {
      sub_1800E45D0((int)retaddr, 129, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v8);
LABEL_18:
      _DeleteExceptionPtr(a1);
      _DeleteExceptionPtr(a2);
      return (unsigned int)v5;
    }
  }
  if ( v11 > 0 )
  {
    if ( v11 >= 2 )
      sub_18058D908(v9, &v11, &v12);
    else
      sub_18058E868();
    v5 = v9[0];
    if ( v9[0] < 0 )
      sub_1802CF618(
        retaddr,
        142LL,
        "shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (unsigned int)v9[0],
        "retries: %d",
        v11);
    goto LABEL_18;
  }
  if ( v5 < 0 )
    sub_1800E45D0((int)retaddr, 146, (int)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp", v5);
  sub_180127F8C(a1);
  sub_180127F8C(a1);
  sub_180127F8C(a2);
  sub_180127F8C(a2);
  return (unsigned int)v5;
}
