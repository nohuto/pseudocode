/*
 * XREFs of sub_1805414A4 @ 0x1805414A4
 * Callers:
 *     sub_18054045C @ 0x18054045C (sub_18054045C.c)
 * Callees:
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 */

__int64 __fastcall sub_1805414A4(PVOID *CallbackContext)
{
  NTSTATUS v2; // eax
  signed __int32 v3; // eax
  signed int v4; // ebx
  ULONG SerializationGroup; // eax
  NTSTATUS v6; // eax
  signed __int32 v7; // eax
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = RtlQueryWnfStateData(&ChangeStamp, (WNF_STATE_NAME)0xF950324A3BC1035LL, sub_180541900, CallbackContext, 0LL);
  v3 = RtlNtStatusToDosError(v2);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 < 0 )
    goto LABEL_9;
  SerializationGroup = RtlAllocateWnfSerializationGroup();
  v6 = RtlSubscribeWnfStateChangeNotification(
         CallbackContext + 9,
         (WNF_STATE_NAME)0xF950324A3BC1035LL,
         ChangeStamp,
         sub_180541900,
         CallbackContext,
         0LL,
         SerializationGroup,
         0);
  v7 = RtlNtStatusToDosError(v6);
  v4 = v7;
  if ( v7 > 0 )
    v4 = (unsigned __int16)v7 | 0x80070000;
  if ( v4 < 0 )
  {
LABEL_9:
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 28) & 1) != 0
      && *((_BYTE *)RequestContext + 25) >= 2u )
    {
      sub_1802235B4(*((_QWORD *)RequestContext + 2), 0x28u, (__int64)&stru_1806D6008, v4);
    }
  }
  return (unsigned int)v4;
}
