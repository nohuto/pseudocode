/*
 * XREFs of sub_1800598D8 @ 0x1800598D8
 * Callers:
 *     sub_180059ECC @ 0x180059ECC (sub_180059ECC.c)
 * Callees:
 *     sub_18005A6D0 @ 0x18005A6D0 (sub_18005A6D0.c)
 *     sub_18005A750 @ 0x18005A750 (sub_18005A750.c)
 *     sub_18005A930 @ 0x18005A930 (sub_18005A930.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1800598D8(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // rbx
  void *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  int v10; // esi
  __int64 v11; // rcx

  *a4 = 0LL;
  v5 = 0LL;
  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 && (v8 = sub_18005A930(v7), (v5 = v8) != 0) )
  {
    v10 = sub_18005A750(v8, v9, a2);
    if ( v10 >= 0 )
    {
      *a4 = 0LL;
      if ( (unsigned int)sub_180095C50(&unk_180611EF0, &iid) )
      {
        *a4 = v5;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
        v10 = 0;
      }
      else if ( (unsigned int)sub_180095C50(v11, v11) )
      {
        *a4 = v5;
        v10 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      }
      else
      {
        v10 = -2147467262;
      }
    }
  }
  else
  {
    v10 = -2147024882;
  }
  if ( v5 )
    sub_18005A6D0(v5);
  return (unsigned int)v10;
}
