/*
 * XREFs of sub_180109854 @ 0x180109854
 * Callers:
 *     sub_180109CA0 @ 0x180109CA0 (sub_180109CA0.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180109854(PVOID *CallbackContext)
{
  NTSTATUS v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v1 = RtlSubscribeWnfStateChangeNotification(
         CallbackContext + 51,
         (WNF_STATE_NAME)0xD83063EA3BC1875LL,
         0,
         sub_18013F6D0,
         CallbackContext,
         0LL,
         0,
         1u);
  v2 = v1 | 0x10000000;
  if ( v1 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      787,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v2);
  return v2;
}
