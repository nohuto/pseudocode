/*
 * XREFs of sub_1804C5CF4 @ 0x1804C5CF4
 * Callers:
 *     sub_1804C6450 @ 0x1804C6450 (sub_1804C6450.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 */

__int64 __fastcall sub_1804C5CF4(PVOID *CallbackContext)
{
  unsigned int v2; // edi
  ULONG SerializationGroup; // eax
  ULONG ChangeStamp; // [rsp+58h] [rbp+10h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x3Bu, (__int64)&stru_1806D2328);
  }
  v2 = 0;
  if ( RtlQueryWnfStateData(
         &ChangeStamp,
         (WNF_STATE_NAME)0x41C61629A3BC2035LL,
         (PWNF_USER_CALLBACK)sub_1804C54C0,
         CallbackContext,
         0LL) )
  {
    return (unsigned int)-2147467259;
  }
  SerializationGroup = RtlAllocateWnfSerializationGroup();
  if ( RtlSubscribeWnfStateChangeNotification(
         CallbackContext + 10,
         (WNF_STATE_NAME)0x41C61629A3BC2035LL,
         ChangeStamp,
         (PWNF_USER_CALLBACK)sub_1804C58E0,
         CallbackContext,
         0LL,
         SerializationGroup,
         0) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    (*((void (__fastcall **)(PVOID *))*CallbackContext + 1))(CallbackContext);
  }
  return v2;
}
