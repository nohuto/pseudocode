/*
 * XREFs of sub_18002CE90 @ 0x18002CE90
 * Callers:
 *     sub_18002F16C @ 0x18002F16C (sub_18002F16C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002E160 @ 0x18002E160 (sub_18002E160.c)
 *     sub_18002FD60 @ 0x18002FD60 (sub_18002FD60.c)
 *     sub_1800314B0 @ 0x1800314B0 (sub_1800314B0.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002CE90(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // bp
  int v7; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rbx
  _QWORD *v10; // rax
  bool v11; // bl
  __int64 (__fastcall *v13)(__int64, _QWORD, _QWORD); // rbx
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17[3]; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  v3 = 0;
  LODWORD(v17[0]) = 0;
  v7 = sub_18002E160(a1);
  v8 = v7;
  if ( v7 < 0 )
  {
    v15 = (unsigned int)v7;
    v16 = 37LL;
  }
  else
  {
    v11 = 0;
    if ( *(_QWORD *)(a1 + 192) )
    {
      v3 = 1;
      v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 72LL);
      v10 = (_QWORD *)((char *)v9 == (char *)sub_18002FD60 ? sub_18002FD60(a2, v17) : v9(a2, v17));
      if ( (unsigned int)sub_1800C113C(*v10, *(_QWORD *)(a1 + 192)) )
        v11 = 1;
    }
    if ( (v3 & 1) != 0 )
      sub_180008184(v17);
    if ( !v11 )
      return 0LL;
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)a3 + 144LL);
    v14 = v13 == sub_1800314B0 ? sub_1800314B0(a3, 0LL, 0LL) : v13(a3, 0LL, 0LL);
    v8 = v14;
    if ( v14 >= 0 )
      return 0LL;
    v15 = (unsigned int)v14;
    v16 = 43LL;
  }
  sub_1800E45D0(retaddr, v16, "shell\\twinui\\multitaskingview\\lib\\allupviewdismissalanimationcoordinator.cpp", v15);
  return v8;
}
