/*
 * XREFs of ??$emplace_back@AEBU_GUID@@IAEB_K@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEBU_GUID@@$$QEAIAEB_K@Z @ 0x18015546C
 * Callers:
 *     ?GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180155E68 (-GetProviderStats@CLookupContext@EventMetadata@Diagnostics@Microsoft@@QEAAJAEAV-$vector@UPROVIDE.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@PEAU1234@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@YAPEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18015541C (--$_Uninitialized_move_al_unchecked@PEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@PEAU.c)
 *     ?_Change_array@?$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V?$allocator@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@_K1@Z @ 0x18015634C (-_Change_array@-$vector@UPROVIDER_STATS@EventMetadata@Diagnostics@Microsoft@@V-$allocator@UPROVI.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::emplace_back<_GUID const &,unsigned int,unsigned __int64 const &>(
        __int64 a1,
        _OWORD *a2,
        unsigned int *a3,
        __int64 *a4)
{
  __int64 result; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rbx
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rsi
  char *v16; // rax
  char *v17; // r14
  char *v18; // r8
  __int64 v19; // rdx
  int v20; // ecx
  char *v21; // [rsp+30h] [rbp-38h]

  result = *(_QWORD *)(a1 + 16);
  v9 = *(_QWORD *)(a1 + 8);
  if ( result == v9 )
  {
    v11 = (v9 - *(_QWORD *)a1) >> 5;
    if ( v11 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v12 = v11 + 1;
    v13 = (result - *(_QWORD *)a1) >> 5;
    v14 = v13 >> 1;
    if ( v13 <= 0x7FFFFFFFFFFFFFFLL - (v13 >> 1) )
    {
      v15 = v14 + v13;
      if ( v14 + v13 < v12 )
        v15 = v11 + 1;
    }
    else
    {
      v15 = v11 + 1;
    }
    v16 = (char *)std::_Allocate(v15, 0x20uLL, 1);
    v17 = v16;
    v21 = v16;
    try
    {
      v18 = &v16[32 * v11];
      if ( v18 )
      {
        v19 = *a4;
        v20 = *a3;
        *(_OWORD *)v18 = *a2;
        *((_DWORD *)v18 + 4) = v20;
        *((_QWORD *)v18 + 3) = v19;
      }
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS *,Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS *,std::allocator<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>>(
        *(_OWORD **)a1,
        *(_OWORD **)(a1 + 8),
        v16);
    }
    catch ( ... )
    {
      std::_Deallocate(v21, v15, 0x20uLL);
      throw;
    }
    return std::vector<Microsoft::Diagnostics::EventMetadata::PROVIDER_STATS>::_Change_array(a1, v17, v12, v15);
  }
  else
  {
    if ( v9 )
    {
      v10 = *a4;
      result = *a3;
      *(_OWORD *)v9 = *a2;
      *(_DWORD *)(v9 + 16) = result;
      *(_QWORD *)(v9 + 24) = v10;
    }
    *(_QWORD *)(a1 + 8) += 32LL;
  }
  return result;
}
