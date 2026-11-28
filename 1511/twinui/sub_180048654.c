/*
 * XREFs of sub_180048654 @ 0x180048654
 * Callers:
 *     sub_180048590 @ 0x180048590 (sub_180048590.c)
 * Callees:
 *     sub_1800BEA60 @ 0x1800BEA60 (sub_1800BEA60.c)
 *     sub_1800BEB40 @ 0x1800BEB40 (sub_1800BEB40.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180048654(_QWORD *a1)
{
  unsigned int v1; // edi
  _DWORD *v3; // rax
  _DWORD *v4; // rbx
  __int64 (__fastcall *v5)(); // rsi
  void (__fastcall *v6)(_DWORD *); // rsi

  v1 = 0;
  *a1 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = v3;
  if ( v3 )
  {
    v3[3] = 1;
    v3[5] = 4;
    *(_QWORD *)v3 = off_1805FE7F0;
    v5 = off_1805FE7F0[1];
    if ( (char *)v5 == (char *)sub_1800BEA60 )
      sub_1800BEA60(v3);
    else
      ((void (__fastcall *)(_DWORD *))v5)(v3);
    *a1 = v4;
    if ( v4 )
    {
      v6 = *(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 16LL);
      if ( (char *)v6 == (char *)sub_1800BEB40 )
        sub_1800BEB40(v4);
      else
        v6(v4);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
