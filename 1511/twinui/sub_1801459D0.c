/*
 * XREFs of sub_1801459D0 @ 0x1801459D0
 * Callers:
 *     sub_1800047A0 @ 0x1800047A0 (sub_1800047A0.c)
 *     sub_180111C38 @ 0x180111C38 (sub_180111C38.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall sub_1801459D0(int a1)
{
  BOOL Buffer; // [rsp+40h] [rbp+8h] BYREF

  Buffer = a1 != 0;
  return RtlPublishWnfStateData((WNF_STATE_NAME)0xF850339A3BC0875LL, 0LL, &Buffer, 4u, 0LL);
}
