/*
 * XREFs of ??$emplace@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@$$QEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@1@@Z @ 0x1800BF448
 * Callers:
 *     _lambda_162ae588ba3ae78205413b706879796d_::operator() @ 0x1800C22F8 (_lambda_162ae588ba3ae78205413b706879796d_--operator().c)
 *     _lambda_d08e006dd912df5c5da0492bfd4a481a_::operator() @ 0x18012D288 (_lambda_d08e006dd912df5c5da0492bfd4a481a_--operator().c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x180004930 (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@2@_K1@Z @ 0x18009504C (-_Change_array@-$vector@U-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V-$allocator@U-$.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@PEAU12@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAU?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800BF00C (--$_Uninitialized_move_al_unchecked@PEAU-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@P.c)
 *     ??4?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800C2270 (--4-$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@QEAAAEAU01@$$QEAU01@@Z.c)
 */

_QWORD *__fastcall std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::emplace<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>(
        __int64 *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v6; // r12
  __int64 v8; // r13
  __int64 v9; // rdi
  __int64 v10; // r9
  __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // r14
  char *v16; // rax
  __int64 v17; // r12
  char *v18; // r13
  __int64 v19; // rcx
  __int64 i; // r14
  __int64 v22; // [rsp+30h] [rbp-78h]
  char *v23; // [rsp+38h] [rbp-70h]
  _OWORD v24[2]; // [rsp+48h] [rbp-60h] BYREF
  __int64 v25; // [rsp+68h] [rbp-40h]
  __int64 v27; // [rsp+C0h] [rbp+18h]

  v6 = a2;
  v8 = (a3 - *a1) / 40;
  v22 = v8;
  v9 = a1[1];
  v10 = a1[2];
  if ( v10 == v9 )
  {
    v11 = (v9 - *a1) / 40;
    v27 = v11;
    if ( v11 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v12 = v11 + 1;
    v13 = (v10 - *a1) / 40;
    v14 = v13 >> 1;
    if ( v13 <= 0x666666666666666LL - (v13 >> 1) )
    {
      v15 = v14 + v13;
      if ( v14 + v13 < v12 )
        v15 = v12;
    }
    else
    {
      v15 = v12;
    }
    v16 = (char *)std::_Allocate(v15, 0x28uLL, 1);
    v17 = (__int64)v16;
    v23 = v16;
    try
    {
      v18 = &v16[40 * v8];
      if ( v18 )
      {
        *(_OWORD *)v18 = *(_OWORD *)a4;
        *((_OWORD *)v18 + 1) = *(_OWORD *)(a4 + 16);
        *((_QWORD *)v18 + 4) = *(_QWORD *)(a4 + 32);
      }
      v19 = *a1;
      if ( a3 == v9 )
      {
        std::_Uninitialized_move_al_unchecked<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
          v19,
          a1[1],
          (__int64)v16);
      }
      else
      {
        std::_Uninitialized_move_al_unchecked<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
          v19,
          a3,
          (__int64)v16);
        std::_Uninitialized_move_al_unchecked<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings> *,std::allocator<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>(
          a3,
          a1[1],
          (__int64)(v18 + 40));
      }
    }
    catch ( ... )
    {
      std::_Deallocate(v23, v15, 0x28uLL);
      throw;
    }
    std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>::_Change_array(
      (__int64)a1,
      v17,
      v27 + 1,
      v15);
    v8 = v22;
    v6 = a2;
  }
  else if ( a3 == v9 )
  {
    if ( v9 )
    {
      *(_OWORD *)v9 = *(_OWORD *)a4;
      *(_OWORD *)(v9 + 16) = *(_OWORD *)(a4 + 16);
      *(_QWORD *)(v9 + 32) = *(_QWORD *)(a4 + 32);
    }
    a1[1] += 40LL;
  }
  else
  {
    v24[0] = *(_OWORD *)a4;
    v24[1] = *(_OWORD *)(a4 + 16);
    v25 = *(_QWORD *)(a4 + 32);
    if ( v9 )
    {
      *(_OWORD *)v9 = *(_OWORD *)(v9 - 40);
      *(_OWORD *)(v9 + 16) = *(_OWORD *)(v9 - 24);
      *(_QWORD *)(v9 + 32) = *(_QWORD *)(v9 - 8);
    }
    a1[1] += 40LL;
    for ( i = v9 - 40; i != a3; std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>::operator=(
                                  i + 40,
                                  i) )
      i -= 40LL;
    std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>::operator=(a3, v24);
  }
  *v6 = *a1 + 40 * v8;
  return v6;
}
