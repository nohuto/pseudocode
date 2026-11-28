/*
 * XREFs of sub_1800DF1A0 @ 0x1800DF1A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800DD460 @ 0x1800DD460 (sub_1800DD460.c)
 *     sub_1800E17D0 @ 0x1800E17D0 (sub_1800E17D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800DF1A0(__int64 a1, __int64 a2, int a3)
{
  int v4; // r8d
  int v5; // r8d
  bool v7; // bp
  int v8; // eax
  int v9; // ebx
  __int64 (__fastcall *v10)(__int64); // rdi
  int v11; // eax
  __int64 v12; // rdi
  __int64 v13[3]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v13[1] = -2LL;
  v4 = a3 - 7;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 == 8 )
        sub_1800DD460(a1 - 104, a2);
      return 0LL;
    }
  }
  v7 = 0;
  v13[0] = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 240LL))(a2, v13);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(retaddr, 1319LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v8);
    sub_180008184(v13);
  }
  else
  {
    v10 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13[0] + 24LL);
    if ( v10 == sub_1800E17D0 )
      v11 = sub_1800E17D0(v13[0]);
    else
      v11 = v10(v13[0]);
    v7 = v11 == 0;
    v12 = v13[0];
    if ( v13[0] )
    {
      v13[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v9 = 0;
  }
  if ( v9 >= 0 )
  {
    if ( v7 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 72LL))(a2, 1LL);
    return 0LL;
  }
  sub_1800E45D0(retaddr, 461LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v9);
  return (unsigned int)v9;
}
