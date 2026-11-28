/*
 * XREFs of sub_1800480C8 @ 0x1800480C8
 * Callers:
 *     sub_1800480BC @ 0x1800480BC (sub_1800480BC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180027FC4 @ 0x180027FC4 (sub_180027FC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800480C8(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  if ( (*(_BYTE *)(a3 + 4) & 1) != 0 && **(_DWORD **)a1 - *(_DWORD *)(a3 + 16) > 0 )
  {
    v5 = 0LL;
    if ( (int)sub_180027FC4((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a3 + 8), &v5) >= 0 )
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v5 + 40LL))(
        v5,
        ***(_QWORD ***)(a1 + 8),
        *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL) + 12LL * **(int **)(*(_QWORD *)(a1 + 8) + 16LL) + 4));
    sub_180008184(&v5);
  }
  return 1LL;
}
