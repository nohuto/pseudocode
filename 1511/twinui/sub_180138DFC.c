/*
 * XREFs of sub_180138DFC @ 0x180138DFC
 * Callers:
 *     sub_180138D70 @ 0x180138D70 (sub_180138D70.c)
 * Callees:
 *     sub_180098B70 @ 0x180098B70 (sub_180098B70.c)
 *     sub_180106C30 @ 0x180106C30 (sub_180106C30.c)
 *     sub_180138EE0 @ 0x180138EE0 (sub_180138EE0.c)
 *     sub_180138F30 @ 0x180138F30 (sub_180138F30.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180138DFC(_QWORD *a1)
{
  __int64 (***v2)(); // rbx
  __int64 (***v3)(); // rax
  __int64 (***v4)(); // rdi
  int v5; // edi
  __int64 (*v6)(); // rdi
  int v7; // eax
  __int64 (__fastcall *v8)(__int64); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (__int64 (***)())operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = v3;
  if ( v3 )
  {
    sub_180138F30(v3);
    *v4 = (__int64 (**)())&off_180616008;
    v4[2] = off_180615FA0;
    v4[3] = off_180615F80;
    v4[8] = off_180615F48;
    v4[10] = 0LL;
    v2 = v4;
    v5 = sub_180138EE0(v4);
    if ( v5 >= 0 )
    {
      v6 = **v2;
      if ( v6 == sub_180106C30 )
        v7 = sub_180106C30();
      else
        v7 = ((__int64 (__fastcall *)(__int64 (***)(), const IID *, _QWORD *))v6)(v2, &iid, a1);
      v5 = v7;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
  {
    v8 = (__int64 (__fastcall *)(__int64))(*v2)[2];
    if ( v8 == sub_180098B70 )
      sub_180098B70((__int64)v2);
    else
      v8((__int64)v2);
  }
  return (unsigned int)v5;
}
