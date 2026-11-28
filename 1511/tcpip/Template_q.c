/*
 * XREFs of Template_q @ 0x1C014A3B8
 * Callers:
 *     EQoSpProcessPolicyChange @ 0x1C0149410 (EQoSpProcessPolicyChange.c)
 *     RssFindOrCreateAdapter @ 0x1C01DD608 (RssFindOrCreateAdapter.c)
 *     RssQueryPortRssInfo @ 0x1C01DE3A0 (RssQueryPortRssInfo.c)
 *     EQoSpLogAppMarkingSettingAndStatus @ 0x1C01E2468 (EQoSpLogAppMarkingSettingAndStatus.c)
 *     EQoSpLogAutoTuningSettingAndStatus @ 0x1C01E24BC (EQoSpLogAutoTuningSettingAndStatus.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_q(REGHANDLE a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, int a4)
{
  int *v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h]
  int v7; // [rsp+3Ch] [rbp-1Ch]
  int v8; // [rsp+78h] [rbp+20h] BYREF

  v8 = a4;
  v5 = &v8;
  v7 = 0;
  v6 = 4;
  return EtwWrite(a1, a2, a3, 1u, (PEVENT_DATA_DESCRIPTOR)&v5);
}
