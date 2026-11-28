/*
 * XREFs of std::_Find_if_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_f3375b5538577267164d4b237163fc5d___ @ 0x180065FA4
 * Callers:
 *     ?Input@?$ModeEstimator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180065C20 (-Input@-$ModeEstimator@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@@Diagnostic.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ @ 0x180028214 (-_Tidy_deallocate_only@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x180028630 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     memcmp_0 @ 0x180088E52 (memcmp_0.c)
 */

__int64 __fastcall std::_Find_if_unchecked_std::pair_std::basic_string_char_std::char_traits_char__std::allocator_char____unsigned_long______ptr64__lambda_f3375b5538577267164d4b237163fc5d___(
        __int64 a1,
        __int64 a2,
        _QWORD **a3)
{
  __int64 i; // rbx
  _QWORD *v6; // rdx
  int v7; // edi
  _QWORD *v8; // rax
  void **v9; // rcx
  bool v10; // di
  void *Buf1[2]; // [rsp+20h] [rbp-38h] BYREF
  size_t Size; // [rsp+30h] [rbp-28h]
  unsigned __int64 v14; // [rsp+38h] [rbp-20h]
  int v15; // [rsp+40h] [rbp-18h]

  for ( i = a1; i != a2; i += 40LL )
  {
    std::string::string(Buf1, (_QWORD *)i);
    v6 = *a3;
    v7 = *(_DWORD *)(i + 32);
    v15 = v7;
    v8 = v6 + 2;
    if ( v6[3] >= 0x10uLL )
      v6 = (_QWORD *)*v6;
    v9 = Buf1;
    if ( v14 >= 0x10 )
      v9 = (void **)Buf1[0];
    v10 = Size == *v8 && !memcmp_0(v9, v6, Size) && v7;
    std::string::_Tidy_deallocate_only((__int64)Buf1);
    if ( v10 )
      break;
  }
  return i;
}
