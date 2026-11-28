/*
 * XREFs of sub_180034FB8 @ 0x180034FB8
 * Callers:
 *     sub_180008860 @ 0x180008860 (sub_180008860.c)
 * Callees:
 *     sub_180035660 @ 0x180035660 (sub_180035660.c)
 *     sub_1800356F0 @ 0x1800356F0 (sub_1800356F0.c)
 *     sub_1800380D8 @ 0x1800380D8 (sub_1800380D8.c)
 *     sub_180038710 @ 0x180038710 (sub_180038710.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_180034FB8(
        _QWORD *a1,
        int a2,
        _DWORD *a3,
        _QWORD *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9,
        __int64 *a10)
{
  __int64 (__fastcall ***v14)(_QWORD, void *, _QWORD *); // rbx
  void *v15; // rax
  int v16; // edi
  __int64 (__fastcall *v17)(_QWORD, void *, _QWORD *); // rdi
  int v18; // eax
  void (__fastcall *v19)(_QWORD); // rsi

  *a1 = 0LL;
  v14 = 0LL;
  v15 = operator new(0x390uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v15 )
  {
    v14 = (__int64 (__fastcall ***)(_QWORD, void *, _QWORD *))sub_180038710(v15);
    v16 = sub_1800380D8((_DWORD)v14, a2, *a3, *a4, *a5, *a6, *a7, *a8, *a9, *a10);
    if ( v16 >= 0 )
    {
      v17 = **v14;
      if ( (char *)v17 == (char *)sub_180035660 )
        v18 = sub_180035660(v14, &unk_1805EEBE0, a1);
      else
        v18 = v17(v14, &unk_1805EEBE0, a1);
      v16 = v18;
    }
  }
  else
  {
    v16 = -2147024882;
  }
  if ( v14 )
  {
    v19 = (void (__fastcall *)(_QWORD))(*v14)[2];
    if ( (char *)v19 == (char *)sub_1800356F0 )
      sub_1800356F0(v14);
    else
      v19(v14);
  }
  return (unsigned int)v16;
}
