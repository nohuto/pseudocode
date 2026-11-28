/*
 * XREFs of sub_1802E6B0C @ 0x1802E6B0C
 * Callers:
 *     sub_1802DE614 @ 0x1802DE614 (sub_1802DE614.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802E02D8 @ 0x1802E02D8 (sub_1802E02D8.c)
 *     sub_1803FF580 @ 0x1803FF580 (sub_1803FF580.c)
 */

__int64 __fastcall sub_1802E6B0C(_QWORD *a1)
{
  unsigned int v1; // esi
  _DWORD *v3; // rax
  _DWORD *v4; // rbx
  _DWORD *v5; // rcx

  v1 = 0;
  *a1 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = v3;
  if ( v3 )
  {
    sub_1802E02D8((__int64)v3);
    v4[4] = 3;
    *(_QWORD *)v4 = off_180671258;
    *a1 = 0LL;
    if ( sub_180095C50(dword_180621928, &iid) || sub_180095C50(v5, v5) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    else
    {
      v1 = -2147467262;
    }
    sub_1803FF580(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
