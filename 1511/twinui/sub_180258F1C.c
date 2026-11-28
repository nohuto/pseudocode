/*
 * XREFs of sub_180258F1C @ 0x180258F1C
 * Callers:
 *     sub_180257ED0 @ 0x180257ED0 (sub_180257ED0.c)
 *     sub_1802580E8 @ 0x1802580E8 (sub_1802580E8.c)
 *     sub_180259D50 @ 0x180259D50 (sub_180259D50.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180258950 @ 0x180258950 (sub_180258950.c)
 */

__int64 __fastcall sub_180258F1C(__int64 a1, char a2)
{
  NTSTATUS (__cdecl **v4)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG); // rdi
  NTSTATUS (__cdecl *v5)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG); // rcx
  NTSTATUS (__cdecl **v7)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG); // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 184), &v8);
  v4 = *(NTSTATUS (__cdecl ***)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG))(a1 + 200);
  *(_QWORD *)(a1 + 200) = 0LL;
  sub_180258950((__int64 *)&v7);
  v7 = v4;
  *(_BYTE *)(a1 + 192) = 0;
  sub_180133920(&v8);
  if ( v4 )
  {
    v5 = *v4;
    if ( a2 )
      RtlUnsubscribeWnfNotificationWaitForCompletion(v5);
    else
      RtlUnsubscribeWnfStateChangeNotification(v5);
  }
  return sub_180258950((__int64 *)&v7);
}
