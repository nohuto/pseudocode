/*
 * XREFs of LocalOpenUsers @ 0x18007E940
 * Callers:
 *     MapPredefinedHandleInternal @ 0x18003B520 (MapPredefinedHandleInternal.c)
 * Callees:
 *     Wow64NtOpenKey @ 0x18007E994 (Wow64NtOpenKey.c)
 */

ULONG __fastcall LocalOpenUsers(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS v3; // eax
  int v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-30h]
  void *v7; // [rsp+40h] [rbp-28h]
  int v8; // [rsp+48h] [rbp-20h]
  __int128 v9; // [rsp+50h] [rbp-18h]

  v5 = 48;
  v6 = 0LL;
  v8 = 64;
  v7 = &UserStringKey;
  v9 = 0LL;
  v3 = Wow64NtOpenKey(a3, a2, &v5, 0LL, 0LL);
  return RtlNtStatusToDosError(v3);
}
