/*
 * XREFs of sub_180279330 @ 0x180279330
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800313C8 @ 0x1800313C8 (sub_1800313C8.c)
 *     sub_180076430 @ 0x180076430 (sub_180076430.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E327C @ 0x1801E327C (sub_1801E327C.c)
 *     sub_1801E32A4 @ 0x1801E32A4 (sub_1801E32A4.c)
 *     sub_18027A09C @ 0x18027A09C (sub_18027A09C.c)
 */

__int64 __fastcall sub_180279330(__int64 a1, double a2, int a3, __int64 a4)
{
  __int64 v4; // rdi
  int v8; // esi
  __int64 v9; // rax
  __int64 *v10; // rbx
  __int64 v11; // r14
  __int64 v12; // rdx
  __int64 *v14; // [rsp+40h] [rbp-88h] BYREF
  _QWORD v15[3]; // [rsp+48h] [rbp-80h] BYREF
  __int128 v16; // [rsp+60h] [rbp-68h] BYREF
  __int64 v17; // [rsp+70h] [rbp-58h]
  double v18; // [rsp+78h] [rbp-50h]

  v4 = a1 - 16;
  sub_1801E32A4(v15, a1 - 16);
  v8 = sub_18027A09C(v4);
  if ( v8 >= 0 )
  {
    v14 = 0LL;
    sub_180008184((__int64 *)&v14);
    v8 = sub_180076430(v4, &v14, a3, a4);
    if ( v8 >= 0 )
    {
      v9 = *(_QWORD *)(a1 + 504);
      v10 = v14;
      v16 = xmmword_1806DCF70;
      v17 = 0LL;
      v18 = a2;
      v8 = sub_1800313C8(v4, a3, 260, (__int64)v14, v9, (__int64)&v16, 4);
      if ( v8 >= 0 )
      {
        v11 = *v10;
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 424) + 64LL))(*(_QWORD *)(a1 + 424));
        v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD))(v11 + 96))(v10, v12, 0LL);
      }
    }
    sub_180008184((__int64 *)&v14);
    if ( v8 >= 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 - 8) + 96LL))(*(_QWORD *)(a1 - 8), 0LL);
  }
  sub_1801E327C((__int64)v15);
  return (unsigned int)v8;
}
