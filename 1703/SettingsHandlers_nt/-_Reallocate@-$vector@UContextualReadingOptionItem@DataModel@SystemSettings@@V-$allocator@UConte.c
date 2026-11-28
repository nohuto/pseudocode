/*
 * XREFs of ?_Reallocate@?$vector@UContextualReadingOptionItem@DataModel@SystemSettings@@V?$allocator@UContextualReadingOptionItem@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x18007EB9C
 * Callers:
 *     ?_Reserve@?$vector@UContextualReadingOptionItem@DataModel@SystemSettings@@V?$allocator@UContextualReadingOptionItem@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x18007EE28 (-_Reserve@-$vector@UContextualReadingOptionItem@DataModel@SystemSettings@@V-$allocator@UContextu.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x18001AF8C (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUContextualReadingOptionItem@DataModel@SystemSettings@@PEAU123@V?$allocator@UContextualReadingOptionItem@DataModel@SystemSettings@@@std@@U123@@std@@YAPEAUContextualReadingOptionItem@DataModel@SystemSettings@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UContextualReadingOptionItem@DataModel@SystemSettings@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18007C440 (--$_Uninit_move@PEAUContextualReadingOptionItem@DataModel@SystemSettings@@PEAU123@V-$allocator@U.c)
 */

__int64 __fastcall std::vector<SystemSettings::DataModel::ContextualReadingOptionItem>::_Reallocate(
        __int64 *a1,
        unsigned __int64 a2)
{
  void **v4; // rbx
  void **v5; // r12
  void **v6; // r14
  __int64 v7; // r15
  __int64 result; // rax
  void **v9; // [rsp+68h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL || (v4 = (void **)operator new(40 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<SystemSettings::DataModel::ContextualReadingOptionItem *,SystemSettings::DataModel::ContextualReadingOptionItem *,std::allocator<SystemSettings::DataModel::ContextualReadingOptionItem>,SystemSettings::DataModel::ContextualReadingOptionItem>(
      *a1,
      a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = (void **)a1[1];
  v6 = (void **)*a1;
  v7 = ((__int64)v5 - *a1) / 40;
  if ( *a1 )
  {
    while ( v6 != v5 )
    {
      std::wstring::_Tidy(v6, 1, 0LL);
      v6 += 5;
    }
    operator delete((void *)*a1);
  }
  a1[2] = (__int64)&v4[5 * a2];
  result = 5 * v7;
  a1[1] = (__int64)&v4[5 * v7];
  *a1 = (__int64)v4;
  return result;
}
