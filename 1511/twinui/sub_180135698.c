/*
 * XREFs of sub_180135698 @ 0x180135698
 * Callers:
 *     sub_180062F30 @ 0x180062F30 (sub_180062F30.c)
 * Callees:
 *     sub_18005F898 @ 0x18005F898 (sub_18005F898.c)
 *     sub_1800605A0 @ 0x1800605A0 (sub_1800605A0.c)
 *     sub_180090DD0 @ 0x180090DD0 (sub_180090DD0.c)
 *     sub_180090EF0 @ 0x180090EF0 (sub_180090EF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180135698(
        _QWORD *a1,
        __int128 *a2,
        __int64 *a3,
        __int64 a4,
        __int64 *a5,
        tagPOINT *a6,
        __int64 *a7,
        __int64 *a8)
{
  volatile signed __int32 *v12; // rbx
  void *v13; // rax
  int v14; // edi
  __int64 (__fastcall *v15)(__int64, __int64, _QWORD *); // rdi
  int v16; // eax
  __int64 (__fastcall *v17)(volatile signed __int32 *); // rsi

  *a1 = 0LL;
  v12 = 0LL;
  v13 = operator new(0x238uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v13 )
  {
    v12 = (volatile signed __int32 *)sub_18005F898((__int64)v13);
    v14 = sub_1800605A0((__int64)v12, a2, *a3, a4, *a5, *a6, *a7, *a8);
    if ( v14 >= 0 )
    {
      v15 = **(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v12;
      if ( v15 == sub_180090DD0 )
        v16 = sub_180090DD0((__int64)v12, (__int64)&dword_1805EEBE0, a1);
      else
        v16 = v15((__int64)v12, (__int64)&dword_1805EEBE0, a1);
      v14 = v16;
    }
  }
  else
  {
    v14 = -2147024882;
  }
  if ( v12 )
  {
    v17 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL);
    if ( v17 == sub_180090EF0 )
      sub_180090EF0(v12);
    else
      v17(v12);
  }
  return (unsigned int)v14;
}
