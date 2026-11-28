/*
 * XREFs of ??0?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x1800C05EC
 * Callers:
 *     _lambda_ef94ea5a5b4cb22ef1c980631ce714e8_::operator()_std::map_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings______Microsoft::Diagnostics::Utils::String::CaseInsensitiveLessThanPredicate_std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const__std::vector_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings__std::allocator_std::pair_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_____________ @ 0x1800BCAE8 (_lambda_ef94ea5a5b4cb22ef1c980631ce714e8_--operator()_std--map_std--basic_string_unsigned_short_.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800BF00C (--$_Uninitialized_move_al_unchecked@PEAU-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@P.c)
 */

__int64 *__fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        __int64 *a1,
        __int64 *a2)
{
  unsigned __int64 v4; // rdi
  void *v5; // rax
  __int64 v6; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = (a2[1] - *a2) / 40;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( v4 )
  {
    if ( v4 > 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v5 = std::_Allocate(v4, 0x28uLL, 1);
    *a1 = (__int64)v5;
    a1[1] = (__int64)v5;
    v6 = *a1;
    a1[2] = *a1 + 40 * v4;
    try
    {
      a1[1] = std::_Uninitialized_move_al_unchecked<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
                *a2,
                a2[1],
                v6);
    }
    catch ( ... )
    {
      Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::~CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>((__int64)a1);
      throw;
    }
  }
  return a1;
}
