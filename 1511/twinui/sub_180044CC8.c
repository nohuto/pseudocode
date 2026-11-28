/*
 * XREFs of sub_180044CC8 @ 0x180044CC8
 * Callers:
 *     sub_180044C2C @ 0x180044C2C (sub_180044C2C.c)
 * Callees:
 *     sub_180044DA0 @ 0x180044DA0 (sub_180044DA0.c)
 *     sub_18004517C @ 0x18004517C (sub_18004517C.c)
 *     sub_1800452B0 @ 0x1800452B0 (sub_1800452B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180044CC8(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  int v8; // eax
  int v9; // edi
  _QWORD *v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = 0LL;
  v6 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v6;
  if ( v6 )
  {
    sub_1800452B0(v6);
    v7[2] = 0LL;
    *v7 = off_1805FE228;
    v7[4] = 0LL;
    v7[5] = 0LL;
    v8 = SHELL32_901(13LL);
    v11 = v7;
    *((_DWORD *)v7 + 12) = v8;
    v9 = sub_18004517C(v7, *a2, *a3);
    if ( v9 >= 0 )
    {
      if ( v7 )
        (*(void (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7);
      *a1 = v7;
      v9 = 0;
    }
  }
  else
  {
    v9 = -2147024882;
  }
  sub_180044DA0(&v11);
  return (unsigned int)v9;
}
