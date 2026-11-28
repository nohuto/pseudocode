/*
 * XREFs of sub_180259904 @ 0x180259904
 * Callers:
 *     sub_180259100 @ 0x180259100 (sub_180259100.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180258E54 @ 0x180258E54 (sub_180258E54.c)
 *     sub_1802599D8 @ 0x1802599D8 (sub_1802599D8.c)
 *     sub_1804C8FAC @ 0x1804C8FAC (sub_1804C8FAC.c)
 */

__int64 __fastcall sub_180259904(char *CallbackContext, _QWORD *a2)
{
  int v2; // ebx
  __int64 v5; // rbp
  int v6; // eax
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( (unsigned int)_InterlockedIncrement((volatile signed __int32 *)CallbackContext + 52) >= 3 )
  {
    if ( (qword_18075F640 & 0x10000) != 0 )
      sub_1800E4BC4(RegHandle, &stru_18065A820);
    sub_180258E54((__int64)CallbackContext, a2);
  }
  else
  {
    sub_1800D466C((RTL_SRWLOCK *)CallbackContext + 4, &v8);
    v5 = 0LL;
    do
    {
      if ( (unsigned __int64)(unsigned int)v5 >= a2[1] )
        break;
      v6 = sub_1804C8FAC(CallbackContext + 40, *a2 + 8 * v5, (unsigned int)v5);
      v2 = v6;
      if ( v6 >= 0 )
        *(_QWORD *)(*a2 + 8 * v5) = 0LL;
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v6 >= 0 );
    sub_180133920(&v8);
    if ( v2 >= 0 && !CallbackContext[192] )
      return (unsigned int)sub_1802599D8(CallbackContext);
  }
  return (unsigned int)v2;
}
