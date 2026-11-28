/*
 * XREFs of sub_18010C214 @ 0x18010C214
 * Callers:
 *     sub_18010C2C0 @ 0x18010C2C0 (sub_18010C2C0.c)
 * Callees:
 *     sub_1800A12C8 @ 0x1800A12C8 (sub_1800A12C8.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     sub_180134AB0 @ 0x180134AB0 (sub_180134AB0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802A1B88 @ 0x1802A1B88 (sub_1802A1B88.c)
 */

__int64 __fastcall sub_18010C214(PVOID CallbackContext, int a2)
{
  __int64 v3; // rcx
  NTSTATUS v4; // eax
  int v5; // ebx
  int v7; // edx
  int v8; // edx
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  int v12; // eax
  int v13; // r9d
  _BYTE v14[32]; // [rsp+40h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  if ( !a2 )
  {
    *((_BYTE *)CallbackContext + 344) = 1;
    v3 = *((_QWORD *)CallbackContext + 39);
    if ( v3 )
    {
      RtlUnsubscribeWnfNotificationWaitForCompletion(v3);
      *((_QWORD *)CallbackContext + 39) = 0LL;
    }
    v4 = RtlSubscribeWnfStateChangeNotification(
           (PVOID *)CallbackContext + 40,
           (WNF_STATE_NAME)0xD83063EA3BD0835LL,
           0,
           sub_1802A1A20,
           CallbackContext,
           0LL,
           0,
           1u);
    v5 = v4 | 0x10000000;
    if ( v4 >= 0 )
      return 0LL;
    sub_1800E45D0(
      (int)retaddr,
      406,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v5);
    sub_1800E45D0(
      (int)retaddr,
      286,
      (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v5);
    v8 = 258;
    goto LABEL_21;
  }
  v7 = a2 - 1;
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      if ( !*((_QWORD *)CallbackContext + 17) )
        goto LABEL_15;
      v9 = *(_DWORD **)(sub_180134AB0() + 8);
      if ( *v9 > 5u && (unsigned __int8)sub_18010E4F4(v9, 0x200000000000LL) )
        sub_1800AEDB0(v10, byte_18064808E, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v14);
      v11 = sub_1800A12C8((__int64)CallbackContext + 104, 1u);
      v5 = v11;
      if ( v11 < 0 )
        sub_1800E45D0(
          (int)retaddr,
          348,
          (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
          v11);
      else
LABEL_15:
        v5 = 0;
      if ( v5 >= 0 )
        return 0LL;
      v8 = 266;
    }
    else
    {
      v5 = -2147418113;
      v8 = 270;
    }
LABEL_21:
    v13 = v5;
    goto LABEL_22;
  }
  v12 = sub_1802A1B88(CallbackContext);
  v5 = v12;
  if ( v12 >= 0 )
    return 0LL;
  v13 = v12;
  v8 = 262;
LABEL_22:
  sub_1800E45D0((int)retaddr, v8, (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp", v13);
  return (unsigned int)v5;
}
