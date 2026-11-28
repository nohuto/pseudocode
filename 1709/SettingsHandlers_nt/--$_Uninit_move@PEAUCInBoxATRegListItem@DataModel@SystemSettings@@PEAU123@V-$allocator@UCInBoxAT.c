/*
 * XREFs of ??$_Uninit_move@PEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEAU123@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@U123@@std@@YAPEAUCInBoxATRegListItem@DataModel@SystemSettings@@PEAU123@00AEAU?$_Wrap_alloc@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18007E13C
 * Callers:
 *     ?_Reallocate@?$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V?$allocator@UCInBoxATRegListItem@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x18007FF90 (-_Reallocate@-$vector@UCInBoxATRegListItem@DataModel@SystemSettings@@V-$allocator@UCInBoxATRegLi.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18004A0D8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

void **__fastcall std::_Uninit_move<SystemSettings::DataModel::CInBoxATRegListItem *,SystemSettings::DataModel::CInBoxATRegListItem *,std::allocator<SystemSettings::DataModel::CInBoxATRegListItem>,SystemSettings::DataModel::CInBoxATRegListItem>(
        __int64 a1,
        __int64 a2,
        void **a3)
{
  void **v3; // rbx
  __int64 v5; // rdi
  void **i; // rbx
  void **v8; // [rsp+50h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  v5 = a1;
  try
  {
    if ( a1 != a2 )
    {
      do
      {
        if ( v3 )
        {
          std::wstring::wstring(v3, (_QWORD *)v5);
          *((_DWORD *)v3 + 8) = *(_DWORD *)(v5 + 32);
          *((_BYTE *)v3 + 36) = *(_BYTE *)(v5 + 36);
        }
        v3 += 5;
        v8 = v3;
        v5 += 40LL;
      }
      while ( v5 != a2 );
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
