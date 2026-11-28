/*
 * XREFs of sub_1800AA340 @ 0x1800AA340
 * Callers:
 *     <none>
 * Callees:
 *     sub_180009FB0 @ 0x180009FB0 (sub_180009FB0.c)
 *     sub_18000A020 @ 0x18000A020 (sub_18000A020.c)
 *     sub_18004160C @ 0x18004160C (sub_18004160C.c)
 *     sub_1800AB860 @ 0x1800AB860 (sub_1800AB860.c)
 *     sub_1800AB8A0 @ 0x1800AB8A0 (sub_1800AB8A0.c)
 *     sub_1800AB8F0 @ 0x1800AB8F0 (sub_1800AB8F0.c)
 *     sub_1800AB920 @ 0x1800AB920 (sub_1800AB920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AA340(__int64 a1, __int64 a2, int a3)
{
  __int64 (__fastcall *v5)(_QWORD); // rdi
  char v6; // al
  char v7; // r14
  __int64 (__fastcall *v8)(_QWORD); // rdi
  char v9; // al
  char v10; // r15
  __int64 (__fastcall *v11)(_QWORD); // rdi
  char v12; // al
  __int64 (__fastcall *v13)(_QWORD); // rdi
  bool v16; // bl
  HWND ForegroundWindow; // rax
  __int64 (__fastcall *v18)(_QWORD); // rbp
  char v19; // al
  __int64 (__fastcall *v20)(_QWORD); // rbp
  char v21; // al
  __int64 (__fastcall *v22)(_QWORD); // rdi
  char v23; // al
  bool (__fastcall *v24)(__int64); // rdi
  bool v25; // al
  __int64 (__fastcall *v26)(__int64); // rdi
  int v27; // [rsp+50h] [rbp+8h] BYREF

  v5 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 88LL);
  if ( v5 == sub_1800AB8F0 )
    v6 = sub_1800AB8F0(*(_QWORD *)(a1 + 32));
  else
    v6 = v5(*(_QWORD *)(a1 + 32));
  v7 = 1;
  if ( v6
    || ((v8 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 96LL), v8 != sub_1800AB920)
      ? (v9 = v8(*(_QWORD *)(a1 + 32)))
      : (v9 = sub_1800AB920(*(_QWORD *)(a1 + 32))),
        v9) )
  {
    v10 = 1;
  }
  else
  {
    v10 = 0;
    v11 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 104LL);
    if ( v11 == sub_1800AB860 )
      v12 = sub_1800AB860(*(_QWORD *)(a1 + 32));
    else
      v12 = v11(*(_QWORD *)(a1 + 32));
    if ( !v12 )
    {
      v13 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 112LL);
      if ( !(v13 == sub_1800AB8A0 ? sub_1800AB8A0(*(_QWORD *)(a1 + 32)) : (unsigned __int8)v13(*(_QWORD *)(a1 + 32))) )
        return 0LL;
    }
  }
  v16 = 1;
  ForegroundWindow = GetForegroundWindow();
  if ( (unsigned int)GetWindowBand(ForegroundWindow, &v27) )
    v16 = v27 != 13;
  if ( !v10 )
  {
    v18 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 112LL);
    v19 = v18 == sub_1800AB8A0 ? sub_1800AB8A0(*(_QWORD *)(a1 + 32)) : v18(*(_QWORD *)(a1 + 32));
    if ( !v19
      || ((v20 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 104LL), v20 != sub_1800AB860)
        ? (v21 = v20(*(_QWORD *)(a1 + 32)))
        : (v21 = sub_1800AB860(*(_QWORD *)(a1 + 32))),
          v21) )
    {
      v7 = 0;
    }
  }
  if ( v16 )
  {
    if ( v7 && sub_18004160C(a3) )
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 32) + 64LL))(*(_QWORD *)(a1 + 32), 7LL);
    v22 = *(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 104LL);
    if ( v22 == sub_1800AB860 )
      v23 = sub_1800AB860(*(_QWORD *)(a1 + 32));
    else
      v23 = v22(*(_QWORD *)(a1 + 32));
    if ( v23 && (sub_18004160C(a3) || a3 == 6) )
    {
      if ( v10 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 32) + 80LL))(*(_QWORD *)(a1 + 32));
      }
      else
      {
        v24 = *(bool (__fastcall **)(__int64))(**(_QWORD **)(a1 + 32) + 120LL);
        if ( v24 == sub_180009FB0 )
          v25 = sub_180009FB0(*(_QWORD *)(a1 + 32));
        else
          v25 = v24(*(_QWORD *)(a1 + 32));
        if ( !v25 )
        {
          v26 = *(__int64 (__fastcall **)(__int64))(**(_QWORD **)(a1 + 32) + 72LL);
          if ( v26 == sub_18000A020 )
            sub_18000A020(*(_QWORD *)(a1 + 32));
          else
            v26(*(_QWORD *)(a1 + 32));
        }
      }
    }
  }
  return 0LL;
}
