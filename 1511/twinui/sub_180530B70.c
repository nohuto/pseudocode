/*
 * XREFs of sub_180530B70 @ 0x180530B70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180046774 @ 0x180046774 (sub_180046774.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E08A8 @ 0x1801E08A8 (sub_1801E08A8.c)
 */

__int64 __fastcall sub_180530B70(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v7; // rdi
  volatile signed __int32 *v9; // [rsp+20h] [rbp-18h] BYREF
  __int64 v10[2]; // [rsp+28h] [rbp-10h] BYREF

  if ( a3 == 1 )
  {
    v9 = 0LL;
    sub_1800B27BC(&v9);
    if ( (*(int (__fastcall **)(__int64, volatile signed __int32 **, _QWORD))(*(_QWORD *)a2 + 136LL))(a2, &v9, 0LL) >= 0 )
    {
      v10[0] = 0LL;
      if ( (int)sub_1801E08A8(&v9, v10) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10[0] + 40LL))(v10[0]);
      sub_180046774(v10);
    }
    v5 = *(_QWORD *)(a1 + 32);
    if ( v5 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v5 + 40LL))(*(_QWORD *)(a1 + 32));
    sub_1800B27BC(&v9);
  }
  else if ( a3 == 5 )
  {
    sub_180008184((__int64 *)(*(_QWORD *)(a1 + 24) + 112LL));
    sub_180008184((__int64 *)(*(_QWORD *)(a1 + 24) + 120LL));
    v6 = *(_QWORD *)(a1 + 32);
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
  }
  else if ( ((a3 - 2) & 0xFFFFFFFD) == 0 )
  {
    v7 = *(_QWORD *)(a1 + 32);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7);
  }
  return 0LL;
}
