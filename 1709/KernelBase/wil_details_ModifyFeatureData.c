/*
 * XREFs of wil_details_ModifyFeatureData @ 0x18006FC1C
 * Callers:
 *     wil_details_RecordUsageInPropertyCache @ 0x18003D5D0 (wil_details_RecordUsageInPropertyCache.c)
 * Callees:
 *     wil_details_SetHasNotificationStateCallback @ 0x18003D6C0 (wil_details_SetHasNotificationStateCallback.c)
 *     _guard_dispatch_icall_nop @ 0x180087DC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_details_ModifyFeatureData(
        volatile signed __int32 *a1,
        __int64 (__fastcall *a2)(volatile signed __int32 *a1, unsigned __int8 a2),
        __int64 a3)
{
  signed __int32 v6; // ebp
  volatile signed __int32 v9; // [rsp+30h] [rbp+8h] BYREF

  while ( 1 )
  {
    v9 = *a1;
    v6 = v9;
    if ( !((char *)a2 == (char *)wil_details_SetHasNotificationStateCallback
         ? wil_details_SetHasNotificationStateCallback(&v9, a3)
         : (unsigned int)a2(&v9, a3)) )
      break;
    if ( v6 == _InterlockedCompareExchange(a1, v9, v6) )
      return 1LL;
  }
  return 0LL;
}
