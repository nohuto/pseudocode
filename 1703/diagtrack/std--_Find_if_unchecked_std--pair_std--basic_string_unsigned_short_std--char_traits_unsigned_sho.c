/*
 * XREFs of std::_Find_if_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_6d1416d72f648307850c51280adf0374___ @ 0x18015D700
 * Callers:
 *     ?Input@?$ModeEstimator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CA540 (-Input@-$ModeEstimator@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Diagnostic.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Find_if_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long______ptr64__lambda_6d1416d72f648307850c51280adf0374___(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 i; // rbx
  _QWORD *v6; // rcx
  int v7; // r9d
  _QWORD *v8; // rax
  const void **v9; // rdx
  __int64 v10; // r8
  int v11; // eax
  char v12; // di
  const void *v14[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-28h]
  unsigned __int64 v16; // [rsp+38h] [rbp-20h]
  int v17; // [rsp+40h] [rbp-18h]

  for ( i = a1; i != a2; i += 40LL )
  {
    std::wstring::wstring(v14, (const void **)i);
    v6 = (_QWORD *)*a3;
    v7 = *(_DWORD *)(i + 32);
    v17 = v7;
    v8 = v6 + 2;
    if ( v6[3] >= 8uLL )
      v6 = (_QWORD *)*v6;
    v9 = v14;
    v10 = v15;
    if ( v16 >= 8 )
      v9 = (const void **)v14[0];
    if ( v15 != *v8 )
      goto LABEL_15;
    if ( v15 )
    {
      while ( *(_WORD *)v9 == *(_WORD *)v6 )
      {
        v9 = (const void **)((char *)v9 + 2);
        v6 = (_QWORD *)((char *)v6 + 2);
        if ( !--v10 )
          goto LABEL_10;
      }
      v11 = *(_WORD *)v9 < *(_WORD *)v6 ? -1 : 1;
    }
    else
    {
LABEL_10:
      v11 = 0;
    }
    if ( !v11 && v7 )
      v12 = 1;
    else
LABEL_15:
      v12 = 0;
    std::wstring::_Tidy_deallocate_only((__int64)v14);
    if ( v12 )
      break;
  }
  return i;
}
