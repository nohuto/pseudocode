/*
 * XREFs of std::_Find_if_unchecked_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::_Iterator_base0___lambda_324b7d55c8ef7ea2e5b01f095dcd03c4___ @ 0x1801615E0
 * Callers:
 *     ?IsSubtenantRegistered@CAriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z @ 0x180162188 (-IsSubtenantRegistered@CAriaTenant@Diagnostics@Microsoft@@QEAA_NU_GUID@@@Z.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800E5208 (-IStartsWith@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180161A90 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@GU-$char_.c)
 */

_QWORD *__fastcall std::_Find_if_unchecked_std::_Tree_unchecked_const_iterator_std::_Tree_val_std::_Tree_simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short________std::_Iterator_base0___lambda_324b7d55c8ef7ea2e5b01f095dcd03c4___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 i; // rbx
  _WORD *v8; // rdx
  bool v9; // si
  const void *Src[4]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v12; // [rsp+88h] [rbp+10h] BYREF

  v12 = a2;
  for ( i = a2; i != a3; i = v12 )
  {
    v8 = *(_WORD **)a4;
    if ( *(_QWORD *)(*(_QWORD *)a4 + 24LL) >= 8uLL )
      v8 = *(_WORD **)v8;
    std::wstring::wstring(Src, v8);
    v9 = Microsoft::Diagnostics::Utils::String::IStartsWith((_QWORD *)(i + 32), Src);
    std::wstring::_Tidy_deallocate_only((__int64)Src);
    if ( v9 )
      break;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v12);
  }
  *a1 = i;
  return a1;
}
