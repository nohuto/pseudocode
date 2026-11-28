/*
 * XREFs of sub_180279230 @ 0x180279230
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180076430 @ 0x180076430 (sub_180076430.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DF8BC @ 0x1801DF8BC (sub_1801DF8BC.c)
 *     sub_1801E327C @ 0x1801E327C (sub_1801E327C.c)
 *     sub_1801E32A4 @ 0x1801E32A4 (sub_1801E32A4.c)
 */

__int64 __fastcall sub_180279230(__int64 a1, double a2, int a3)
{
  __int64 v3; // rsi
  int v6; // edi
  __int64 *v7; // rbx
  __int64 v8; // r14
  __int64 v9; // rdx
  int v11; // [rsp+20h] [rbp-58h]
  _QWORD v12[4]; // [rsp+30h] [rbp-48h] BYREF
  __int64 *v13; // [rsp+80h] [rbp+8h] BYREF

  v3 = a1 - 16;
  sub_1801E32A4(v12, a1 - 16);
  v13 = 0LL;
  sub_180008184((__int64 *)&v13);
  v6 = sub_180076430(v3, &v13, a3, 0LL);
  if ( v6 >= 0 )
  {
    v11 = a3;
    v7 = v13;
    v6 = sub_1801DF8BC(v3, a2, a2, (__int64)v13, v11);
    if ( v6 >= 0 )
    {
      v8 = *v7;
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 424) + 64LL))(*(_QWORD *)(a1 + 424));
      v6 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v8 + 96))(v7, v9, 0LL);
    }
  }
  sub_180008184((__int64 *)&v13);
  sub_1801E327C((__int64)v12);
  return (unsigned int)v6;
}
