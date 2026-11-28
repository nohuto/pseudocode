/*
 * XREFs of sub_1800CF388 @ 0x1800CF388
 * Callers:
 *     sub_1800CF0F0 @ 0x1800CF0F0 (sub_1800CF0F0.c)
 * Callees:
 *     sub_1800B55AC @ 0x1800B55AC (sub_1800B55AC.c)
 *     sub_1800CF1A0 @ 0x1800CF1A0 (sub_1800CF1A0.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_1800D05D4 @ 0x1800D05D4 (sub_1800D05D4.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z @ 0x1800D1878 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z.c)
 *     sub_1800D3434 @ 0x1800D3434 (sub_1800D3434.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18027F8C8 @ 0x18027F8C8 (sub_18027F8C8.c)
 */

__int64 __fastcall sub_1800CF388(_QWORD *a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // eax
  __int64 v11; // rcx
  __int64 v13; // r9
  __int64 v14; // rdx
  _QWORD v15[2]; // [rsp+20h] [rbp-A8h] BYREF
  _QWORD v16[14]; // [rsp+30h] [rbp-98h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+0h]

  v6 = sub_1800CF1A0((__int64)(a1 + 7));
  v7 = v6;
  if ( v6 < 0 )
  {
    v13 = (unsigned int)v6;
    v14 = 43LL;
  }
  else
  {
    sub_1800CF278(a1 + 9, a2);
    sub_1800B55AC(a1 + 10, a3);
    v16[1] = a1;
    v16[0] = &off_1805F4568;
    v16[12] = v16;
    v10 = sub_1800D05D4(v8, v16, v9, v15);
    v11 = 0LL;
    if ( v10 >= 0 )
      v11 = v15[0];
    v15[0] = v11;
    sub_1800D3434(a1 + 6, v15);
    if ( v15[0] )
      sub_18027F8C8();
    _DeleteExceptionPtr((struct __ExceptionPtr *const)v16);
    if ( a1[6] )
      return 0LL;
    v7 = -2147024882;
    v14 = 59LL;
    v13 = 2147942414LL;
  }
  sub_1800E45D0(retaddr, v14, "shell\\twinui\\shelltargetingtracker\\lib\\launchercontract.cpp", v13);
  return v7;
}
