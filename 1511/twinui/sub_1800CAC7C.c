/*
 * XREFs of sub_1800CAC7C @ 0x1800CAC7C
 * Callers:
 *     sub_1800CABF0 @ 0x1800CABF0 (sub_1800CABF0.c)
 * Callees:
 *     sub_1800CC8EC @ 0x1800CC8EC (sub_1800CC8EC.c)
 *     sub_1800CCB54 @ 0x1800CCB54 (sub_1800CCB54.c)
 *     sub_1800CD660 @ 0x1800CD660 (sub_1800CD660.c)
 *     sub_1801066E0 @ 0x1801066E0 (sub_1801066E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800CAC7C(_QWORD *a1)
{
  __int64 (__fastcall ***v2)(_QWORD, const IID *, _QWORD *); // rbx
  void *v3; // rax
  int v4; // edi
  __int64 (__fastcall *v5)(_QWORD, const IID *, _QWORD *); // rdi
  int v6; // eax
  void (__fastcall *v7)(_QWORD); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0x1B0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))sub_1800CC8EC(v3);
    v4 = sub_1800CCB54(v2);
    if ( v4 >= 0 )
    {
      v5 = **v2;
      if ( (char *)v5 == (char *)sub_1801066E0 )
        v6 = sub_1801066E0(v2, &iid, a1);
      else
        v6 = v5(v2, &iid, a1);
      v4 = v6;
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
  {
    v7 = (void (__fastcall *)(_QWORD))(*v2)[2];
    if ( (char *)v7 == (char *)sub_1800CD660 )
      sub_1800CD660(v2);
    else
      v7(v2);
  }
  return (unsigned int)v4;
}
