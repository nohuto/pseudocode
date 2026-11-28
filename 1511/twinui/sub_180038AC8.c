/*
 * XREFs of sub_180038AC8 @ 0x180038AC8
 * Callers:
 *     sub_180038A08 @ 0x180038A08 (sub_180038A08.c)
 * Callees:
 *     sub_18001B878 @ 0x18001B878 (sub_18001B878.c)
 *     sub_180039060 @ 0x180039060 (sub_180039060.c)
 *     sub_1800390F0 @ 0x1800390F0 (sub_1800390F0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180038AC8(_QWORD *a1, _OWORD **a2, int *a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  _OWORD *v8; // rax
  int v9; // ecx
  __int128 v10; // xmm1
  __int64 (__fastcall *v11)(_DWORD *, void *, _QWORD *); // rsi
  unsigned int v12; // eax
  unsigned int v13; // edi
  void (__fastcall *v14)(_DWORD *); // rsi

  *a1 = 0LL;
  v6 = operator new(0x118uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v6;
  if ( v6 )
  {
    sub_18001B878((__int64)v6);
    v7[66] = 0;
    *((_QWORD *)v7 + 34) = 0LL;
    *(_QWORD *)v7 = off_1805FC020;
    *((_QWORD *)v7 + 1) = off_1805FBFA8;
    v8 = *a2;
    v9 = *a3;
    *((_OWORD *)v7 + 8) = **a2;
    v10 = v8[1];
    v7[40] = v9;
    *((_OWORD *)v7 + 9) = v10;
    v11 = **(__int64 (__fastcall ***)(_DWORD *, void *, _QWORD *))v7;
    if ( (char *)v11 == (char *)sub_180039060 )
      v12 = sub_180039060(v7, &unk_1805FC010, a1);
    else
      v12 = v11(v7, &unk_1805FC010, a1);
    v13 = v12;
    v14 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL);
    if ( (char *)v14 == (char *)sub_1800390F0 )
      sub_1800390F0(v7);
    else
      v14(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v13;
}
