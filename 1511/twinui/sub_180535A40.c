/*
 * XREFs of sub_180535A40 @ 0x180535A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180046774 @ 0x180046774 (sub_180046774.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E08A8 @ 0x1801E08A8 (sub_1801E08A8.c)
 *     sub_180535180 @ 0x180535180 (sub_180535180.c)
 */

__int64 __fastcall sub_180535A40(__int64 a1, __int64 a2, int a3)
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
    v6 = *(_QWORD *)(a1 + 40);
    if ( v6 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 40LL))(*(_QWORD *)(a1 + 40));
    sub_1800B27BC(&v10);
  }
  else if ( a3 == 5 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*(_QWORD *)(a1 + 32) + 184LL) + 152LL))(
      *(_QWORD *)(*(_QWORD *)(a1 + 32) + 184LL),
      0LL);
    v7 = *(_QWORD *)(a1 + 40);
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 48LL))(v7);
  }
  else if ( ((a3 - 2) & 0xFFFFFFFD) == 0 )
  {
    v8 = *(_QWORD *)(a1 + 40);
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8);
  }
  return 0LL;
}
