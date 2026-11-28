/*
 * XREFs of sub_18013E82C @ 0x18013E82C
 * Callers:
 *     sub_18013E7A0 @ 0x18013E7A0 (sub_18013E7A0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180099260 @ 0x180099260 (sub_180099260.c)
 *     sub_18009B4B0 @ 0x18009B4B0 (sub_18009B4B0.c)
 *     sub_1800F5F44 @ 0x1800F5F44 (sub_1800F5F44.c)
 *     sub_1800F64B8 @ 0x1800F64B8 (sub_1800F64B8.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18013E82C(__int64 *a1)
{
  __int64 v2; // rbx
  void *v3; // rax
  int v4; // ebp
  _DWORD *v5; // rdx
  _DWORD *v7; // rdx
  _QWORD *v8; // r8
  _DWORD *v9; // r11

  *a1 = 0LL;
  v2 = 0LL;
  v3 = operator new(0xB8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = sub_1800F5F44((__int64)v3);
    v4 = sub_1800F64B8(v2);
    if ( v4 >= 0 )
    {
      *a1 = 0LL;
      if ( sub_180095C50(&iid, &iid) )
      {
        *a1 = v2;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
        v4 = 0;
      }
      else
      {
        v4 = sub_180117F00(v2, v5, a1);
        if ( v4 < 0 )
          v4 = sub_180117E80(v2 + 16, v7, v8);
        if ( v4 >= 0 || (v4 = sub_18009B4B0(v2 + 64, v9, a1), v4 >= 0) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 8LL))(*a1);
      }
    }
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v2 )
    sub_180099260(v2);
  return (unsigned int)v4;
}
