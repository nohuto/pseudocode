/*
 * XREFs of sub_18010016C @ 0x18010016C
 * Callers:
 *     sub_1801000E0 @ 0x1801000E0 (sub_1801000E0.c)
 * Callees:
 *     sub_180100CE8 @ 0x180100CE8 (sub_180100CE8.c)
 *     sub_1801062E0 @ 0x1801062E0 (sub_1801062E0.c)
 *     sub_180106330 @ 0x180106330 (sub_180106330.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18010016C(_QWORD *a1)
{
  void *v2; // rax
  __int64 (__fastcall ***v3)(_QWORD, const IID *, _QWORD *); // rbx
  __int64 (__fastcall *v4)(_QWORD, const IID *, _QWORD *); // rsi
  unsigned int v5; // eax
  unsigned int v6; // esi
  void (__fastcall *v7)(_QWORD); // rdi

  *a1 = 0LL;
  v2 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = (__int64 (__fastcall ***)(_QWORD, const IID *, _QWORD *))v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 8) = 0;
    *((_DWORD *)v2 + 5) = 1;
    *((_DWORD *)v2 + 7) = 4;
    *(_QWORD *)v2 = &off_1805FA908;
    *((_QWORD *)v2 + 1) = &off_1805FA8C8;
    sub_180100CE8();
    v4 = **v3;
    if ( (char *)v4 == (char *)sub_1801062E0 )
      v5 = sub_1801062E0(v3, &iid, a1);
    else
      v5 = v4(v3, &iid, a1);
    v6 = v5;
    if ( v3 )
    {
      v7 = (void (__fastcall *)(_QWORD))(*v3)[2];
      if ( (char *)v7 == (char *)sub_180106330 )
        sub_180106330(v3);
      else
        v7(v3);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
