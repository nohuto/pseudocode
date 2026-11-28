/*
 * XREFs of ??$_Uninit_move@PEAUContextualReadingOptionItem@DataModel@SystemSettings@@PEAU123@V?$allocator@UContextualReadingOptionItem@DataModel@SystemSettings@@@std@@U123@@std@@YAPEAUContextualReadingOptionItem@DataModel@SystemSettings@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UContextualReadingOptionItem@DataModel@SystemSettings@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18007C440
 * Callers:
 *     ?_Reallocate@?$vector@UContextualReadingOptionItem@DataModel@SystemSettings@@V?$allocator@UContextualReadingOptionItem@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x18007EB9C (-_Reallocate@-$vector@UContextualReadingOptionItem@DataModel@SystemSettings@@V-$allocator@UConte.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800520B8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

void **__fastcall std::_Uninit_move<SystemSettings::DataModel::ContextualReadingOptionItem *,SystemSettings::DataModel::ContextualReadingOptionItem *,std::allocator<SystemSettings::DataModel::ContextualReadingOptionItem>,SystemSettings::DataModel::ContextualReadingOptionItem>(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  void **v3; // rbx
  void **i; // rbx
  void **v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
      {
        std::wstring::wstring(v3, (_QWORD *)a1);
        *((_DWORD *)v3 + 8) = *(_DWORD *)(a1 + 32);
        *((_BYTE *)v3 + 36) = *(_BYTE *)(a1 + 36);
      }
      v3 += 5;
      v8 = v3;
      a1 += 40LL;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i += 5 )
      std::wstring::_Tidy(i, 1, 0LL);
    throw;
  }
  return v3;
}
