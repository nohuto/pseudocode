/*
 * XREFs of sub_18002CF80 @ 0x18002CF80
 * Callers:
 *     sub_18002E390 @ 0x18002E390 (sub_18002E390.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002E5E0 @ 0x18002E5E0 (sub_18002E5E0.c)
 *     sub_18002FD60 @ 0x18002FD60 (sub_18002FD60.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_18002CF80(__int64 a1, __int64 a2)
{
  char v2; // bp
  __int64 (__fastcall *v5)(__int64, __int64 *); // rsi
  _QWORD *v6; // rax
  bool v7; // si
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  LODWORD(v9) = 0;
  v7 = 0;
  if ( !*(_BYTE *)(a1 + 160) && *(_QWORD *)(a1 + 192) )
  {
    v2 = 1;
    v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 72LL);
    v6 = (_QWORD *)((char *)v5 == (char *)sub_18002FD60 ? sub_18002FD60(a2, &v9) : v5(a2, &v9));
    if ( (unsigned int)sub_1800C113C(*v6, *(_QWORD *)(a1 + 192)) )
      v7 = 1;
  }
  if ( (v2 & 1) != 0 )
    sub_180008184(&v9);
  if ( v7 )
    return 0;
  else
    return sub_18002E5E0(a1, a2);
}
