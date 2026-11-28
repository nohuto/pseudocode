/*
 * XREFs of ??$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAXAEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@34@@Z @ 0x18012B1B4
 * Callers:
 *     ?ParseSelectFieldsAttribute@CTransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z @ 0x18012CFC4 (-ParseSelectFieldsAttribute@CTransitionDef@Diagnostics@Microsoft@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@PEAU12@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@YAPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18012AF64 (--$_Uninitialized_move_al_unchecked1@PEAU-$pair@VPropertySelector@Diagnostics@Microsoft@@USelect.c)
 *     ??0?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18012BB68 (--0-$vector@UPropertyKey@Diagnostics@Microsoft@@V-$allocator@UPropertyKey@Diagnostics@Microsoft@.c)
 *     ?_Change_array@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEAAXQEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@2@_K1@Z @ 0x18012D51C (-_Change_array@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@2.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::emplace_back<Microsoft::Diagnostics::PropertySelector &,Microsoft::Diagnostics::SelectFieldDirective>(
        __int64 *a1,
        __int64 a2,
        _WORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rbx
  __int64 v8; // rbx
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  char *v13; // rax
  __int64 v14; // r14
  char *v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // [rsp+38h] [rbp-50h]
  char *v18; // [rsp+A8h] [rbp+20h]

  result = a1[2];
  v7 = a1[1];
  if ( result == v7 )
  {
    v8 = (v7 - *a1) >> 5;
    v17 = v8;
    if ( v8 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v9 = v8 + 1;
    v10 = (result - *a1) >> 5;
    v11 = v10 >> 1;
    if ( v10 <= 0x7FFFFFFFFFFFFFFLL - (v10 >> 1) )
    {
      v12 = v11 + v10;
      if ( v11 + v10 < v9 )
        v12 = v8 + 1;
    }
    else
    {
      v12 = v8 + 1;
    }
    v13 = (char *)std::_Allocate(v12, 0x20uLL);
    v14 = (__int64)v13;
    v18 = v13;
    try
    {
      v15 = &v13[32 * v8];
      if ( v15 )
      {
        std::vector<Microsoft::Diagnostics::PropertyKey>::vector<Microsoft::Diagnostics::PropertyKey>(v15, a2);
        *((_WORD *)v15 + 12) = *a3;
      }
      std::_Uninitialized_move_al_unchecked1<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective> *,std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective> *,std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>(
        *a1,
        a1[1],
        v14);
    }
    catch ( ... )
    {
      std::_Wrap_alloc<std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>::destroy<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>(
        v16,
        (__int64)&v18[32 * v17]);
      std::_Deallocate(v18, v12, 0x20uLL);
      throw;
    }
    return std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Change_array(
             a1,
             v14,
             v9,
             v12);
  }
  else
  {
    if ( v7 )
    {
      std::vector<Microsoft::Diagnostics::PropertyKey>::vector<Microsoft::Diagnostics::PropertyKey>(v7, a2);
      result = (unsigned __int16)*a3;
      *(_WORD *)(v7 + 24) = result;
    }
    a1[1] += 32LL;
  }
  return result;
}
