/*
 * XREFs of sub_1801481E8 @ 0x1801481E8
 * Callers:
 *     sub_1800AD594 @ 0x1800AD594 (sub_1800AD594.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1801481E8(char a1)
{
  NTSTATUS v2; // eax
  char v3; // dl
  char CallbackContext; // [rsp+48h] [rbp+10h] BYREF
  ULONG ChangeStamp; // [rsp+50h] [rbp+18h] BYREF

  v2 = RtlQueryWnfStateData(&ChangeStamp, (WNF_STATE_NAME)0xF950324A3BC1035LL, sub_180148230, &CallbackContext, 0LL);
  v3 = CallbackContext;
  if ( v2 < 0 )
    return a1;
  return v3;
}
