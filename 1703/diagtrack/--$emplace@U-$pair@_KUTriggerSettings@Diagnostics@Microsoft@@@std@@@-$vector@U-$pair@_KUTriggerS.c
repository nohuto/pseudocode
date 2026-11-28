/*
 * XREFs of ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x1800391DC
 * Callers:
 *     _lambda_8a55bc427d6c9ed6eac4470d880d4ac6_::operator() @ 0x180039338 (_lambda_8a55bc427d6c9ed6eac4470d880d4ac6_--operator().c)
 *     _lambda_e6f3dc85d9c1f174241261be3179a224_::operator() @ 0x180159E48 (_lambda_e6f3dc85d9c1f174241261be3179a224_--operator().c)
 * Callees:
 *     ?_Change_array@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@2@_K1@Z @ 0x18003916C (-_Change_array@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800392FC (--$_Uninitialized_move_al_unchecked1@PEAU-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

_QWORD *__fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        __int64 *a1,
        _QWORD *a2,
        __m256i *a3,
        _OWORD *a4)
{
  __int64 v7; // r14
  __m256i *v8; // rdi
  __m256i *v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // r15
  char *v15; // rax
  __int64 v16; // r13
  char *v17; // rax
  __int64 v18; // rcx
  __m256i *v20; // rdi
  __int64 *v21; // rcx
  __int64 v22; // [rsp+30h] [rbp-78h]
  void *v23; // [rsp+38h] [rbp-70h]
  __m256i v24; // [rsp+48h] [rbp-60h]
  _QWORD *v25; // [rsp+B8h] [rbp+10h]

  v25 = a2;
  v7 = ((__int64)a3->m256i_i64 - *a1) >> 5;
  v8 = (__m256i *)a1[1];
  v9 = (__m256i *)a1[2];
  if ( v9 == v8 )
  {
    v10 = ((__int64)v8->m256i_i64 - *a1) >> 5;
    if ( v10 == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v11 = v10 + 1;
    v22 = v11;
    v12 = ((__int64)v9->m256i_i64 - *a1) >> 5;
    v13 = v12 >> 1;
    if ( v12 > 0x7FFFFFFFFFFFFFFLL - (v12 >> 1) )
    {
      v14 = v11;
    }
    else
    {
      v14 = v13 + v12;
      if ( v13 + v12 < v11 )
        v14 = v11;
    }
    v15 = (char *)std::_Allocate(v14, 0x20uLL, v13);
    v16 = (__int64)v15;
    v23 = v15;
    try
    {
      v17 = &v15[32 * v7];
      if ( v16 + 32 * v7 )
      {
        *(_OWORD *)v17 = *a4;
        *((_OWORD *)v17 + 1) = a4[1];
      }
      v18 = *a1;
      if ( a3 == v8 )
      {
        std::_Uninitialized_move_al_unchecked1<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
          v18,
          a1[1],
          v16);
      }
      else
      {
        std::_Uninitialized_move_al_unchecked1<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
          v18,
          a3,
          v16);
        std::_Uninitialized_move_al_unchecked1<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
          a3,
          a1[1],
          v16 + 32 * v7 + 32);
      }
    }
    catch ( ... )
    {
      std::_Deallocate(v23, v14, 0x20uLL);
      throw;
    }
    std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Change_array(
      (__int64)a1,
      v16,
      v22,
      v14);
    a2 = v25;
  }
  else if ( a3 == v8 )
  {
    if ( v8 )
    {
      *(_OWORD *)v8->m256i_i8 = *a4;
      *(_OWORD *)&v8->m256i_u64[2] = a4[1];
    }
    a1[1] += 32LL;
  }
  else
  {
    v24 = *(__m256i *)a4;
    if ( v8 )
    {
      *(_OWORD *)v8->m256i_i8 = *(_OWORD *)v8[-1].m256i_i8;
      *(_OWORD *)&v8->m256i_u64[2] = *(_OWORD *)&v8[-1].m256i_u64[2];
    }
    a1[1] += 32LL;
    v20 = v8 - 1;
    if ( a3 != v20 )
    {
      v21 = &v20->m256i_i64[1];
      do
      {
        --v20;
        v21 -= 4;
        v21[3] = v20->m256i_i64[0];
        *((_OWORD *)v21 + 2) = *(_OWORD *)v21;
        v21[6] = v21[2];
      }
      while ( v20 != a3 );
    }
    *a3 = v24;
  }
  *a2 = *a1 + 32 * v7;
  return a2;
}
