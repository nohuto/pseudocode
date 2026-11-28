/*
 * XREFs of sub_1801097F8 @ 0x1801097F8
 * Callers:
 *     sub_180109994 @ 0x180109994 (sub_180109994.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_1801097F8(PVOID *CallbackContext)
{
  NTSTATUS v1; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v1 = RtlSubscribeWnfStateChangeNotification(
         CallbackContext + 50,
         (WNF_STATE_NAME)0xD83063EA3BCA835LL,
         0,
         sub_18013F700,
         CallbackContext,
         0LL,
         0,
         1u);
  v2 = v1 | 0x10000000;
  if ( v1 < 0 )
    sub_1800E45D0(
      (int)retaddr,
      829,
      (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      v2);
  return v2;
}
