/*
 * XREFs of sub_180047560 @ 0x180047560
 * Callers:
 *     sub_1800472E4 @ 0x1800472E4 (sub_1800472E4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010EF10 @ 0x18010EF10 (sub_18010EF10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180047560(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rsi
  __int64 (__fastcall *v7)(__int64, void *, __int64); // rbp
  int v8; // eax
  unsigned int v9; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a1 + 16;
  sub_180008184((__int64 *)(a1 + 16));
  v7 = *(__int64 (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)a2 + 176LL);
  if ( (char *)v7 == (char *)sub_18010EF10 )
    v8 = sub_18010EF10(a2, &unk_1805F11D0, v3);
  else
    v8 = v7(a2, &unk_1805F11D0, v3);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800E45D0(retaddr, 26LL, "shell\\twinui\\tabletmode\\lib\\handoffcontext.cpp", (unsigned int)v8);
    return v9;
  }
  else
  {
    *(_BYTE *)(a1 + 24) = a3;
    return 0LL;
  }
}
