/*
 * XREFs of sub_1C001FB60 @ 0x1C001FB60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 */

NTSTATUS __fastcall sub_1C001FB60(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        ULONG a4,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  if ( !EtwEventEnabled(RegHandle, a2) )
    return 0;
  sub_1C0014520(a1 - 7168, *(_DWORD *)(a1 - 7168), 0x4F444648u);
  *(_QWORD *)UserData = a1 - 1184;
  *((_QWORD *)UserData + 1) = 20LL;
  return EtwWrite(RegHandle, a2, a3, a4, UserData);
}
