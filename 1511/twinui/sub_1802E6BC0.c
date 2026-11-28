/*
 * XREFs of sub_1802E6BC0 @ 0x1802E6BC0
 * Callers:
 *     sub_1802D7CD0 @ 0x1802D7CD0 (sub_1802D7CD0.c)
 *     sub_1802DB580 @ 0x1802DB580 (sub_1802DB580.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802E0338 @ 0x1802E0338 (sub_1802E0338.c)
 *     sub_1803FF580 @ 0x1803FF580 (sub_1803FF580.c)
 */

__int64 __fastcall sub_1802E6BC0(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // rbx
  void *v6; // rax
  _DWORD *v7; // rcx
  unsigned int v8; // esi

  *a3 = 0LL;
  v4 = 0LL;
  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 && (v4 = sub_1802E0338((__int64)v6, 0, a2)) != 0 )
  {
    *a3 = 0LL;
    if ( sub_180095C50(dword_180621928, &iid) )
    {
      *a3 = v4;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      v8 = 0;
    }
    else if ( sub_180095C50(v7, v7) )
    {
      *a3 = v4;
      v8 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    }
    else
    {
      v8 = -2147467262;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v4 )
    sub_1803FF580(v4);
  return v8;
}
