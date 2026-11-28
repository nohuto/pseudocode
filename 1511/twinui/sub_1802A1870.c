/*
 * XREFs of sub_1802A1870 @ 0x1802A1870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1802A1870(__int64 a1)
{
  __int64 v1; // rsi
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *(_QWORD *)(a1 + 288);
  if ( v1 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v1 + 32LL))(
           *(_QWORD *)(a1 + 288),
           *(unsigned int *)(a1 + 284));
    if ( v3 >= 0 )
      *(_DWORD *)(a1 + 284) = 0;
    else
      sub_180145174(
        (int)retaddr,
        196,
        (int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
        v3);
  }
  v4 = *(_QWORD *)(a1 + 248);
  if ( v4 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v4);
    *(_QWORD *)(a1 + 248) = 0LL;
  }
  v5 = *(_QWORD *)(a1 + 256);
  if ( v5 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v5);
    *(_QWORD *)(a1 + 256) = 0LL;
  }
  return 0LL;
}
