/*
 * XREFs of sub_1800CFA14 @ 0x1800CFA14
 * Callers:
 *     sub_1800ACD2C @ 0x1800ACD2C (sub_1800ACD2C.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800CFB60 @ 0x1800CFB60 (sub_1800CFB60.c)
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z @ 0x1800D1878 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z.c)
 *     sub_1800D3434 @ 0x1800D3434 (sub_1800D3434.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18027F8C8 @ 0x18027F8C8 (sub_18027F8C8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1800CFA14(PSC_NOTIFICATION_REGISTRATION *pSubscription, PVOID pCallbackContext)
{
  SC_HANDLE v4; // rax
  SC_HANDLE v5; // rsi
  SC_HANDLE v6; // rax
  SC_HANDLE v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // ebx
  signed __int32 v12; // eax
  signed __int32 v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  _QWORD v16[4]; // [rsp+38h] [rbp-59h] BYREF
  _QWORD v17[14]; // [rsp+58h] [rbp-39h] BYREF
  void *retaddr; // [rsp+F0h] [rbp+5Fh]

  v16[3] = -2LL;
  v4 = OpenSCManagerW(0LL, 0LL, 1u);
  v5 = v4;
  v16[1] = v4;
  if ( v4 )
  {
    v6 = OpenServiceW(v4, L"tiledatamodelsvc", 4u);
    v7 = v6;
    v16[2] = v6;
    if ( v6 )
    {
      SubscribeServiceChangeNotifications(v6, SC_EVENT_STATUS_CHANGE, pCallback, pCallbackContext, pSubscription);
      v17[0] = &off_1805F46E0;
      v17[1] = pCallbackContext;
      v17[12] = v17;
      v9 = sub_1800CFB60(v16, v8, v17);
      sub_1800D3434(pSubscription + 1, v9);
      if ( v16[0] )
        sub_18027F8C8();
      _DeleteExceptionPtr((struct __ExceptionPtr *const)v17);
      if ( pSubscription[1] )
      {
        v10 = 0;
        goto LABEL_7;
      }
      v10 = -2147024882;
      v14 = 2147942414LL;
      v15 = 33LL;
    }
    else
    {
      v13 = sub_1800B1F90();
      v10 = v13;
      if ( v13 >= 0 )
        goto LABEL_7;
      v14 = (unsigned int)v13;
      v15 = 20LL;
    }
    sub_1800E45D0(retaddr, v15, "shell\\twinui\\experiencemanagers\\lib\\tdlcrashdetector.cpp", v14);
LABEL_7:
    if ( v7 )
      CloseServiceHandle(v7);
    goto LABEL_9;
  }
  v12 = sub_1800B1F90();
  v10 = v12;
  if ( v12 < 0 )
    sub_1800E45D0(retaddr, 18LL, "shell\\twinui\\experiencemanagers\\lib\\tdlcrashdetector.cpp", (unsigned int)v12);
LABEL_9:
  if ( v5 )
    CloseServiceHandle(v5);
  return v10;
}
