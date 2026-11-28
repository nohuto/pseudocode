/*
 * XREFs of sub_180135F70 @ 0x180135F70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D2084 @ 0x1800D2084 (sub_1800D2084.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_3 @ 0x1800D21CC (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_3.c)
 *     sub_1800D3434 @ 0x1800D3434 (sub_1800D3434.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180135F14 @ 0x180135F14 (sub_180135F14.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18027F8C8 @ 0x18027F8C8 (sub_18027F8C8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180135F70(__int64 a1)
{
  __int64 v2; // rdi
  __int64 *v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // r9d
  int v8; // edx
  _QWORD v9[2]; // [rsp+20h] [rbp-98h] BYREF
  _QWORD v10[14]; // [rsp+30h] [rbp-88h] BYREF
  _UNKNOWN *retaddr; // [rsp+B8h] [rbp+0h]

  v9[1] = -2LL;
  v2 = a1 - 16;
  v10[0] = &off_1805F4680;
  v10[1] = a1 - 16;
  v10[12] = v10;
  v3 = sub_1800D2084(v9, &stru_1806152F8);
  sub_1800D3434((__int64 *)(a1 + 152), v3);
  if ( v9[0] )
    sub_18027F8C8(v9[0]);
  _DeleteExceptionPtr((struct __ExceptionPtr *const)v10);
  if ( *(_QWORD *)(a1 + 152) )
  {
    v4 = sub_180135F14(v2);
    v5 = v4;
    if ( v4 >= 0 )
      return 0LL;
    v7 = v4;
    v8 = 101;
  }
  else
  {
    v5 = -2147024882;
    v7 = -2147024882;
    v8 = 98;
  }
  sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp", v7);
  return v5;
}
