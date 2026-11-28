/*
 * XREFs of ??$_Copy_impl@PEBW4PayloadType@@V?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@std@@@std@@YA?AV?$back_insert_iterator@V?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@@0@PEBW4PayloadType@@0V10@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800F856C
 * Callers:
 *     ??$ResultFromException@V_lambda_065c0db388c5e09b3affb5e49251846f_@@@wil@@YAJ$$QEAV_lambda_065c0db388c5e09b3affb5e49251846f_@@@Z @ 0x1800F82DC (--$ResultFromException@V_lambda_065c0db388c5e09b3affb5e49251846f_@@@wil@@YAJ$$QEAV_lambda_065c0d.c)
 *     ??$ResultFromException@V_lambda_13f729aac2d1164ae45375f59ce1a4e7_@@@wil@@YAJ$$QEAV_lambda_13f729aac2d1164ae45375f59ce1a4e7_@@@Z @ 0x1800F8378 (--$ResultFromException@V_lambda_13f729aac2d1164ae45375f59ce1a4e7_@@@wil@@YAJ$$QEAV_lambda_13f729.c)
 *     ??$ResultFromException@V_lambda_339e87fad4182db34707ab50f89a5d34_@@@wil@@YAJ$$QEAV_lambda_339e87fad4182db34707ab50f89a5d34_@@@Z @ 0x1800F8470 (--$ResultFromException@V_lambda_339e87fad4182db34707ab50f89a5d34_@@@wil@@YAJ$$QEAV_lambda_339e87.c)
 *     ??$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA?AV?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@PEBW4PayloadType@@0@Z @ 0x1801265E8 (--$VectorFromRange@PEBW4PayloadType@@@LanguageFeaturesRegistrar@@CA-AV-$vector@W4PayloadType@@V-.c)
 * Callees:
 *     ?_Reserve@?$vector@W4PayloadType@@V?$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z @ 0x18010464C (-_Reserve@-$vector@W4PayloadType@@V-$allocator@W4PayloadType@@@std@@@std@@IEAAX_K@Z.c)
 */

_QWORD *__fastcall std::_Copy_impl<enum PayloadType const *,std::back_insert_iterator<std::vector<enum PayloadType>>>(
        _QWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        _QWORD *a4)
{
  _QWORD *v4; // rbx
  _DWORD *v6; // rdi
  unsigned __int64 v8; // rax
  __int64 v9; // rsi
  _DWORD *v10; // rdx
  _DWORD *v11; // rcx
  _QWORD *result; // rax

  v4 = a4;
  v6 = a2;
  if ( a2 != a3 )
  {
    do
    {
      v8 = v4[1];
      if ( (unsigned __int64)v6 >= v8 || *v4 > (unsigned __int64)v6 )
      {
        if ( v8 == v4[2] )
          std::vector<enum PayloadType>::_Reserve(v4);
        v11 = (_DWORD *)v4[1];
        if ( v11 )
          *v11 = *v6;
      }
      else
      {
        v9 = ((__int64)v6 - *v4) >> 2;
        if ( v8 == v4[2] )
          std::vector<enum PayloadType>::_Reserve(v4);
        v10 = (_DWORD *)v4[1];
        if ( v10 )
          *v10 = *(_DWORD *)(*v4 + 4 * v9);
      }
      v4[1] += 4LL;
      ++v6;
    }
    while ( v6 != a3 );
    v4 = a4;
  }
  result = a1;
  *a1 = v4;
  return result;
}
