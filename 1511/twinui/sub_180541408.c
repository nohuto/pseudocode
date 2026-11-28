/*
 * XREFs of sub_180541408 @ 0x180541408
 * Callers:
 *     sub_18054045C @ 0x18054045C (sub_18054045C.c)
 * Callees:
 *     <none>
 */

signed __int32 __fastcall sub_180541408(PVOID *CallbackContext)
{
  NTSTATUS v2; // eax
  signed __int32 result; // eax
  bool v4; // sf
  ULONG SerializationGroup; // eax
  NTSTATUS v6; // eax
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  v2 = RtlQueryWnfStateData(&ChangeStamp, (WNF_STATE_NAME)0x41901D26A3BC0875LL, sub_180541840, CallbackContext, 0LL);
  result = RtlNtStatusToDosError(v2);
  v4 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v4 = result < 0;
  }
  if ( !v4 )
  {
    SerializationGroup = RtlAllocateWnfSerializationGroup();
    v6 = RtlSubscribeWnfStateChangeNotification(
           CallbackContext + 8,
           (WNF_STATE_NAME)0x41901D26A3BC0875LL,
           ChangeStamp,
           sub_180541840,
           CallbackContext,
           0LL,
           SerializationGroup,
           0);
    result = RtlNtStatusToDosError(v6);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
