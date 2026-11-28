/*
 * XREFs of sub_180027278 @ 0x180027278
 * Callers:
 *     sub_18002726C @ 0x18002726C (sub_18002726C.c)
 * Callees:
 *     sub_180025750 @ 0x180025750 (sub_180025750.c)
 *     sub_1800F47E0 @ 0x1800F47E0 (sub_1800F47E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180027278(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rbx
  __int64 (__fastcall *v5)(_QWORD, void *, __int64 *); // rdi
  int v6; // eax
  __int64 **v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rsi
  unsigned __int16 v11; // bp
  __int64 (__fastcall *v12)(__int64, __int64, __int16, __int64); // r14
  __int64 v13; // rdi
  __int64 v15; // [rsp+50h] [rbp+18h] BYREF

  if ( (*(_BYTE *)(a3 + 4) & 1) != 0 && **(_DWORD **)a1 - *(_DWORD *)(a3 + 16) > 0 )
  {
    v15 = 0LL;
    v4 = *(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a3 + 8);
    v5 = **v4;
    if ( (char *)v5 == (char *)sub_1800F47E0 )
      v6 = sub_1800F47E0(v4, &unk_1805F6D10, &v15);
    else
      v6 = v5(v4, &unk_1805F6D10, &v15);
    if ( v6 >= 0 )
    {
      v7 = *(__int64 ***)(a1 + 8);
      v8 = *v7[1];
      v9 = *v7[2];
      v10 = **v7;
      v11 = *(_WORD *)(v8 + 24);
      v12 = *(__int64 (__fastcall **)(__int64, __int64, __int16, __int64))(*(_QWORD *)v15 + 24LL);
      if ( v12 == sub_180025750 )
        sub_180025750(v15, v10, v11, v9);
      else
        v12(v15, v10, v11, v9);
    }
    v13 = v15;
    if ( v15 )
    {
      v15 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return 1LL;
}
