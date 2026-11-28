/*
 * XREFs of sub_1805357D0 @ 0x1805357D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180046774 @ 0x180046774 (sub_180046774.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E08A8 @ 0x1801E08A8 (sub_1801E08A8.c)
 *     sub_18053510C @ 0x18053510C (sub_18053510C.c)
 *     sub_180535180 @ 0x180535180 (sub_180535180.c)
 */

__int64 __fastcall sub_1805357D0(__int64 a1, __int64 a2, int a3)
{
  char v3; // di
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v8; // rdi
  volatile signed __int32 *v10; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11[2]; // [rsp+28h] [rbp-10h] BYREF

  v3 = 1;
  if ( a3 == 1 )
  {
    v10 = 0LL;
    sub_1800B27BC(&v10);
    if ( (*(int (__fastcall **)(__int64, volatile signed __int32 **, _QWORD))(*(_QWORD *)a2 + 136LL))(a2, &v10, 0LL) >= 0 )
    {
      v11[0] = 0LL;
      if ( (int)sub_1801E08A8(&v10, v11) >= 0 )
        v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11[0] + 40LL))(v11[0]);
      sub_180046774(v11);
    }
    sub_180535180((_BYTE **)(a1 + 16), v3);
    v6 = *(_QWORD *)(a1 + 48);
    if ( v6 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 40LL))(*(_QWORD *)(a1 + 48));
    sub_1800B27BC(&v10);
  }
  else if ( a3 == 5 )
  {
    sub_18053510C((unsigned int *)(a1 + 32));
    v7 = *(_QWORD *)(a1 + 48);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 48LL))(v7);
  }
  else if ( ((a3 - 2) & 0xFFFFFFFD) == 0 )
  {
    v8 = *(_QWORD *)(a1 + 48);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
  }
  return 0LL;
}
