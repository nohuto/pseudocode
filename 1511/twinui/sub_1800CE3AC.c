/*
 * XREFs of sub_1800CE3AC @ 0x1800CE3AC
 * Callers:
 *     sub_1800CE134 @ 0x1800CE134 (sub_1800CE134.c)
 * Callees:
 *     sub_1800073CC @ 0x1800073CC (sub_1800073CC.c)
 *     sub_1800CE4E0 @ 0x1800CE4E0 (sub_1800CE4E0.c)
 *     sub_1800CE560 @ 0x1800CE560 (sub_1800CE560.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800CE3AC(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  int v8; // edi
  _QWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v6;
  if ( v6 )
  {
    sub_1800CE560(v6);
    v10 = v7;
    *v7 = off_1805F3558;
    v7[2] = 0LL;
    v7[3] = 0LL;
    v8 = sub_1800CE4E0(v7, *a2, *a3);
    if ( v8 >= 0 )
    {
      if ( v7 )
        (*(void (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7);
      *a1 = v7;
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  sub_1800073CC((__int64 *)&v10);
  return (unsigned int)v8;
}
