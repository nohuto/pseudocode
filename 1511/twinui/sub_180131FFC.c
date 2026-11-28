/*
 * XREFs of sub_180131FFC @ 0x180131FFC
 * Callers:
 *     sub_180131F70 @ 0x180131F70 (sub_180131F70.c)
 * Callees:
 *     sub_180098B70 @ 0x180098B70 (sub_180098B70.c)
 *     sub_1801321E0 @ 0x1801321E0 (sub_1801321E0.c)
 *     sub_1801322A0 @ 0x1801322A0 (sub_1801322A0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180131FFC(_QWORD *a1)
{
  void *v2; // rax
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, const IID *, _QWORD *); // rsi
  unsigned int v5; // eax
  unsigned int v6; // edi
  __int64 (__fastcall *v7)(__int64); // rsi

  *a1 = 0LL;
  v2 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = (__int64)v2;
  if ( v2 )
  {
    sub_1801321E0(v2);
    *(_QWORD *)v3 = off_180613FE0;
    *(_QWORD *)(v3 + 16) = off_180613F78;
    *(_QWORD *)(v3 + 24) = off_180613F58;
    *(_QWORD *)(v3 + 64) = off_180613F30;
    *(_QWORD *)(v3 + 80) = 0LL;
    *(_DWORD *)(v3 + 88) = 0;
    v4 = **(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v3;
    if ( (char *)v4 == (char *)sub_1801322A0 )
      v5 = sub_1801322A0(v3, &iid, a1);
    else
      v5 = v4(v3, &iid, a1);
    v6 = v5;
    v7 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL);
    if ( v7 == sub_180098B70 )
      sub_180098B70(v3);
    else
      v7(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
