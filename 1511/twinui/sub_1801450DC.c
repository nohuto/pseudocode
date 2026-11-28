/*
 * XREFs of sub_1801450DC @ 0x1801450DC
 * Callers:
 *     sub_1800F14BC @ 0x1800F14BC (sub_1800F14BC.c)
 *     sub_1801E4E94 @ 0x1801E4E94 (sub_1801E4E94.c)
 *     sub_1803539E8 @ 0x1803539E8 (sub_1803539E8.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801450DC(ULONGLONG *CallbackContext)
{
  GUID v2; // xmm0
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  GUID ProviderId; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(GUID *)(CallbackContext[1] - 16);
  CallbackContext[5] = 0LL;
  CallbackContext[6] = 0LL;
  ProviderId = v2;
  v3 = EventRegister(&ProviderId, (PENABLECALLBACK)EnableCallback, CallbackContext, CallbackContext + 4);
  v4 = v3;
  if ( v3 )
  {
    if ( v3 > 0 )
      return (unsigned __int16)v3 | 0x80070000;
  }
  else
  {
    EventSetInformation(CallbackContext[4], 2LL, CallbackContext[1], *(unsigned __int16 *)CallbackContext[1]);
  }
  return v4;
}
