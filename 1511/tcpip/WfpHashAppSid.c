/*
 * XREFs of WfpHashAppSid @ 0x1C0141F2C
 * Callers:
 *     WfpLookupAppSidEntry @ 0x1C01420E4 (WfpLookupAppSidEntry.c)
 *     WfpSetVpnTriggerSids @ 0x1C0143068 (WfpSetVpnTriggerSids.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C0054A48 (WfpUpdateHash.c)
 */

__int64 __fastcall WfpHashAppSid(void *a1)
{
  ULONG v2; // eax
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  v2 = RtlLengthSid(a1);
  WfpUpdateHash((unsigned __int8 *)a1, v2, &v4);
  return v4;
}
