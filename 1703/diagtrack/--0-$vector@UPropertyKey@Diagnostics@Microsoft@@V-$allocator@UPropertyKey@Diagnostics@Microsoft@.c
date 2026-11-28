/*
 * XREFs of ??0?$vector@UPropertyKey@Diagnostics@Microsoft@@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18012BB68
 * Callers:
 *     ??$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAXAEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@34@@Z @ 0x18012B1B4 (--$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@-$vector@U.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_copy_al_unchecked1@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UPropertyKey@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18012AEC0 (--$_Uninitialized_copy_al_unchecked1@PEAUPropertyKey@Diagnostics@Microsoft@@PEAU123@V-$allocator.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::vector<Microsoft::Diagnostics::PropertyKey>::vector<Microsoft::Diagnostics::PropertyKey>(
        __int64 *a1,
        __int64 *a2)
{
  __int64 v4; // r8
  unsigned __int64 v5; // rdi
  void *v6; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = a2[1] - *a2;
  v5 = v4 / 40;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v4 / 40 )
  {
    if ( v5 > 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v6 = std::_Allocate(v4 / 40, 0x28uLL);
    *a1 = (__int64)v6;
    a1[1] = (__int64)v6;
    a1[2] = *a1 + 40 * v5;
    a1[1] = std::_Uninitialized_copy_al_unchecked1<Microsoft::Diagnostics::PropertyKey *,Microsoft::Diagnostics::PropertyKey *,std::allocator<Microsoft::Diagnostics::PropertyKey>>(
              *a2,
              a2[1],
              *a1);
  }
  return a1;
}
