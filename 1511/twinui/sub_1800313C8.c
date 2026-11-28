/*
 * XREFs of sub_1800313C8 @ 0x1800313C8
 * Callers:
 *     sub_1800795E0 @ 0x1800795E0 (sub_1800795E0.c)
 *     sub_18007A000 @ 0x18007A000 (sub_18007A000.c)
 *     sub_1801DF8BC @ 0x1801DF8BC (sub_1801DF8BC.c)
 *     sub_180279330 @ 0x180279330 (sub_180279330.c)
 * Callees:
 *     sub_180076790 @ 0x180076790 (sub_180076790.c)
 *     sub_18007CF30 @ 0x18007CF30 (sub_18007CF30.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800313C8(__int64 a1, int a2, int a3, __int64 a4, __int64 a5, __int64 a6, int a7)
{
  int v7; // ebx
  int v8; // edi
  __int64 v9; // rsi
  int v11; // r13d
  __int64 (__fastcall *v12)(_DWORD, int, int, _DWORD, __int64); // rbp
  int v13; // eax
  _QWORD v15[2]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v16; // [rsp+90h] [rbp+8h] BYREF

  v16 = 0LL;
  v7 = 0;
  v15[0] = 0LL;
  v8 = 0;
  v9 = *(_QWORD *)(a1 + 440);
  v11 = a1;
  v12 = *(__int64 (__fastcall **)(_DWORD, int, int, _DWORD, __int64))(*(_QWORD *)v9 + 72LL);
  if ( v12 == sub_18007CF30 )
    v13 = sub_18007CF30(*(_QWORD *)(a1 + 440), a2, a3, (unsigned int)&v16, (__int64)v15);
  else
    v13 = v12(v9, a2, a3, &v16, (__int64)v15);
  if ( v13 >= 0 )
  {
    v7 = *(_DWORD *)(v16 + 8);
    v8 = *(_DWORD *)(v16 + 12);
  }
  return sub_180076790(v11, v7, v8, v15[0], a4, a5, a6, a7, 0);
}
