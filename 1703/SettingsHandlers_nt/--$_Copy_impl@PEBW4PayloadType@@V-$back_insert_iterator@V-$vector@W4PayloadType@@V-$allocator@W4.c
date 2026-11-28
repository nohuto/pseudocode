/*
 * XREFs of ??$_Copy_impl@PEBW4PayloadType@@V?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@0@PEBW4PayloadType@@0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800F4A14
 * Callers:
 *     wil::ResultFromException__lambda_064f97e8dae16417e19c753de55f577c___ @ 0x1800F4754 (wil--ResultFromException__lambda_064f97e8dae16417e19c753de55f577c___.c)
 *     wil::ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7___ @ 0x1800F47E8 (wil--ResultFromException__lambda_19442c50d9a569d6546eed60b6f9aec7___.c)
 *     wil::ResultFromException__lambda_d1edba6d776fddf34eddfbd5531f3b5b___ @ 0x1800F4924 (wil--ResultFromException__lambda_d1edba6d776fddf34eddfbd5531f3b5b___.c)
 *     ??$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA?AV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@PEBW4PayloadType@@0@Z @ 0x1801186DC (--$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA-AV-$vector@W4PayloadType@@V-.c)
 * Callees:
 *     ?_Reserve@?$vector@W4ThrottlePolicy@DataModel@SystemSettings@@V?$allocator@W4ThrottlePolicy@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800FCDC0 (-_Reserve@-$vector@W4ThrottlePolicy@DataModel@SystemSettings@@V-$allocator@W4ThrottlePolicy@Data.c)
 */

_QWORD *__fastcall std::_Copy_impl<enum PayloadType const *,std::back_insert_iterator<std::vector<enum PayloadType>>>(
        _QWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _QWORD *a4)
{
  _DWORD *i; // rdi
  unsigned __int64 v8; // rax
  __int64 v9; // rsi
  _DWORD *v10; // rdx
  _DWORD *v11; // rcx
  _QWORD *result; // rax

  for ( i = a2; i != a3; ++i )
  {
    v8 = a4[1];
    if ( (unsigned __int64)i >= v8 || *a4 > (unsigned __int64)i )
    {
      if ( v8 == a4[2] )
        std::vector<enum SystemSettings::DataModel::ThrottlePolicy>::_Reserve(a4);
      v11 = (_DWORD *)a4[1];
      if ( v11 )
        *v11 = *i;
    }
    else
    {
      v9 = ((__int64)i - *a4) >> 2;
      if ( v8 == a4[2] )
        std::vector<enum SystemSettings::DataModel::ThrottlePolicy>::_Reserve(a4);
      v10 = (_DWORD *)a4[1];
      if ( v10 )
        *v10 = *(_DWORD *)(*a4 + 4 * v9);
    }
    a4[1] += 4LL;
  }
  result = a1;
  *a1 = a4;
  return result;
}
