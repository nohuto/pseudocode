/*
 * XREFs of ??$emplace_back@AEBV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800585C4
 * Callers:
 *     ?RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@Z @ 0x180057230 (-RegisterForEventUpdates@CMetadataEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VCEventBas.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@2@_K1@Z @ 0x18005852C (-_Change_array@-$vector@V-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@V-$alloc.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800586C8 (--$_Uninitialized_move_al_unchecked1@PEAV-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata> const &>(
        void **a1,
        __int64 *a2,
        bool a3)
{
  char *v5; // rax
  char *v6; // rbx
  __int64 v7; // rbx
  unsigned __int64 v8; // r13
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  char *v12; // rax
  char *v13; // r15
  char *v14; // rbx
  __int64 v15; // r12
  __int64 v16; // r14
  std::_Ref_count_base *v17; // rcx
  std::_Ref_count_base *v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // r14
  std::_Ref_count_base *v21; // rcx
  __int64 v22; // [rsp+90h] [rbp+18h]
  char *v23; // [rsp+98h] [rbp+20h]

  v5 = (char *)a1[2];
  v6 = (char *)a1[1];
  if ( v5 == v6 )
  {
    v7 = (v6 - (_BYTE *)*a1) >> 4;
    v22 = v7;
    if ( v7 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v8 = v7 + 1;
    v9 = (v5 - (_BYTE *)*a1) >> 4;
    v10 = v9 >> 1;
    if ( v9 > 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
    {
      v11 = v7 + 1;
    }
    else
    {
      v11 = v10 + v9;
      if ( v10 + v9 < v8 )
        v11 = v7 + 1;
    }
    v12 = (char *)std::_Allocate(v11, 0x10uLL, a3);
    v13 = v12;
    v23 = v12;
    try
    {
      v14 = &v12[16 * v7];
      if ( v14 )
      {
        *(_QWORD *)v14 = 0LL;
        *((_QWORD *)v14 + 1) = 0LL;
        v15 = a2[1];
        v16 = *a2;
        if ( v15 )
          _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
        v17 = (std::_Ref_count_base *)*((_QWORD *)v14 + 1);
        if ( v17 )
          std::_Ref_count_base::_Decref(v17);
        *((_QWORD *)v14 + 1) = v15;
        *(_QWORD *)v14 = v16;
      }
      std::_Uninitialized_move_al_unchecked1<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata> *,std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>>(
        *a1,
        a1[1],
        v13);
    }
    catch ( ... )
    {
      v18 = *(std::_Ref_count_base **)&v23[16 * v22 + 8];
      if ( v18 )
        std::_Ref_count_base::_Decref(v18);
      std::_Deallocate(v23, v11, 0x10uLL);
      throw;
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CEventBasedMetadata>>::_Change_array(a1, v13, v8, v11);
  }
  else
  {
    if ( v6 )
    {
      *(_QWORD *)v6 = 0LL;
      *((_QWORD *)v6 + 1) = 0LL;
      v19 = a2[1];
      v20 = *a2;
      if ( v19 )
        _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
      v21 = (std::_Ref_count_base *)*((_QWORD *)v6 + 1);
      if ( v21 )
        std::_Ref_count_base::_Decref(v21);
      *((_QWORD *)v6 + 1) = v19;
      *(_QWORD *)v6 = v20;
    }
    a1[1] = (char *)a1[1] + 16;
  }
}
