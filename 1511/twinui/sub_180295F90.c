/*
 * XREFs of sub_180295F90 @ 0x180295F90
 * Callers:
 *     sub_180109CA0 @ 0x180109CA0 (sub_180109CA0.c)
 *     sub_1801E3784 @ 0x1801E3784 (sub_1801E3784.c)
 * Callees:
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180295F90(__int64 a1)
{
  _TP_TIMER *v2; // rcx
  __int64 v3; // rdi
  int v4; // eax
  __int64 v5; // rdi
  int v6; // eax
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_TP_TIMER **)(a1 + 424);
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*(PTP_TIMER *)(a1 + 424), 1);
    CloseThreadpoolTimer(*(PTP_TIMER *)(a1 + 424));
    *(_QWORD *)(a1 + 424) = 0LL;
  }
  v3 = *(_QWORD *)(a1 + 376);
  if ( v3 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v3 + 40LL))(
           *(_QWORD *)(a1 + 376),
           *(unsigned int *)(a1 + 384));
    if ( v4 >= 0 )
      *(_DWORD *)(a1 + 384) = 0;
    else
      sub_180145174(
        (int)retaddr,
        303,
        (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        v4);
  }
  v5 = *(_QWORD *)(a1 + 416);
  if ( v5 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v5 + 32LL))(
           *(_QWORD *)(a1 + 416),
           *(unsigned int *)(a1 + 408));
    if ( v6 >= 0 )
      *(_DWORD *)(a1 + 408) = 0;
    else
      sub_180145174(
        (int)retaddr,
        311,
        (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        v6);
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 416) + 32LL))(
           *(_QWORD *)(a1 + 416),
           *(unsigned int *)(a1 + 412));
    if ( v7 >= 0 )
      *(_DWORD *)(a1 + 408) = 0;
    else
      sub_180145174(
        (int)retaddr,
        316,
        (int)"shell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
        v7);
  }
  v8 = *(_QWORD *)(a1 + 344);
  if ( v8 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v8);
    *(_QWORD *)(a1 + 344) = 0LL;
  }
  v9 = *(_QWORD *)(a1 + 328);
  if ( v9 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v9);
    *(_QWORD *)(a1 + 328) = 0LL;
  }
  v10 = *(_QWORD *)(a1 + 336);
  if ( v10 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v10);
    *(_QWORD *)(a1 + 336) = 0LL;
  }
  return 0LL;
}
