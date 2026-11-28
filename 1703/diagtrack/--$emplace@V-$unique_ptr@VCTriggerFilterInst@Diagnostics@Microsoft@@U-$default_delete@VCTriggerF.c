/*
 * XREFs of ??$emplace@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@$$QEAV?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1801116B4
 * Callers:
 *     ?BuildObjectsNeededForTransitionsFromNewActiveState@CScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x18011234C (-BuildObjectsNeededForTransitionsFromNewActiveState@CScenarioStateModelInst@Diagnostics@Microsof.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??_GCTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800F69C0 (--_GCTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAV?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@PEAV12@V?$allocator@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1801115E8 (--$_Uninitialized_move_al_unchecked1@PEAV-$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@.c)
 *     ??4?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180111F38 (--4-$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete@VCTriggerFilterInst.c)
 *     ?_Change_array@?$vector@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAV?$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VCTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x18011288C (-_Change_array@-$vector@V-$unique_ptr@VCTriggerFilterInst@Diagnostics@Microsoft@@U-$default_dele.c)
 */

_QWORD *__fastcall std::vector<std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst>>::emplace<std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst>>(
        unsigned __int64 *a1,
        _QWORD *a2,
        unsigned __int64 a3,
        Microsoft::Diagnostics::CTriggerFilterInst **a4)
{
  _QWORD *v6; // r12
  Microsoft::Diagnostics::CTriggerFilterInst **v8; // r15
  Microsoft::Diagnostics::CTriggerFilterInst **v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // r13
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rsi
  char ***v15; // r12
  char ***v16; // rax
  Microsoft::Diagnostics::CTriggerFilterInst *v17; // rcx
  unsigned __int64 v18; // rcx
  __int64 v19; // rcx
  Microsoft::Diagnostics::CTriggerFilterInst *v20; // rax
  Microsoft::Diagnostics::CTriggerFilterInst *v21; // rax
  _QWORD *v22; // rsi
  __int64 v23; // rax
  _QWORD *i; // r14
  __int64 v26; // [rsp+38h] [rbp-50h]
  Microsoft::Diagnostics::CTriggerFilterInst *v27; // [rsp+90h] [rbp+8h] BYREF
  _QWORD *v28; // [rsp+98h] [rbp+10h]
  char ***v29; // [rsp+A0h] [rbp+18h]

  v28 = a2;
  v6 = a2;
  v26 = (__int64)(a3 - *a1) >> 3;
  v8 = (Microsoft::Diagnostics::CTriggerFilterInst **)a1[1];
  v9 = (Microsoft::Diagnostics::CTriggerFilterInst **)a1[2];
  if ( v9 == v8 )
  {
    v10 = (__int64)((__int64)v8 - *a1) >> 3;
    if ( v10 == 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v11 = v10 + 1;
    v12 = (__int64)((__int64)v9 - *a1) >> 3;
    v13 = v12 >> 1;
    if ( v12 <= 0x1FFFFFFFFFFFFFFFLL - (v12 >> 1) )
    {
      v14 = v12 + v13;
      if ( v12 + v13 < v11 )
        v14 = v11;
    }
    else
    {
      v14 = v11;
    }
    v15 = (char ***)std::_Allocate(v14, 8uLL);
    v16 = &v15[v26];
    v27 = (Microsoft::Diagnostics::CTriggerFilterInst *)(v16 + 1);
    try
    {
      if ( v16 )
      {
        v17 = *a4;
        *a4 = 0LL;
        *v16 = (char **)v17;
      }
      v29 = &v15[v26];
      v18 = *a1;
      if ( (Microsoft::Diagnostics::CTriggerFilterInst **)a3 == v8 )
      {
        std::_Uninitialized_move_al_unchecked1<std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst> *,std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst>>>(
          v18,
          a1[1],
          v15);
      }
      else
      {
        std::_Uninitialized_move_al_unchecked1<std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst> *,std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst>>>(
          v18,
          a3,
          v15);
        v29 = v15;
        std::_Uninitialized_move_al_unchecked1<std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst> *,std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst>>>(
          a3,
          a1[1],
          (char ***)v27);
      }
    }
    catch ( ... )
    {
      std::vector<std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst>>::_Destroy(v19, v29, (char ***)v27);
      std::_Deallocate((char *)v15, v14, 8uLL);
      throw;
    }
    std::vector<std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst>>::_Change_array(a1, v15, v11, v14);
    v6 = v28;
  }
  else if ( (Microsoft::Diagnostics::CTriggerFilterInst **)a3 == v8 )
  {
    if ( v8 )
    {
      v20 = *a4;
      *a4 = 0LL;
      *v8 = v20;
    }
    a1[1] += 8LL;
  }
  else
  {
    v21 = *a4;
    *a4 = 0LL;
    v27 = v21;
    v22 = (_QWORD *)a1[1];
    if ( v22 )
    {
      v23 = *(v22 - 1);
      *(v22 - 1) = 0LL;
      *v22 = v23;
    }
    a1[1] += 8LL;
    for ( i = v22 - 1; i != (_QWORD *)a3; std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst>::operator=(
                                            i + 1,
                                            i) )
      --i;
    std::unique_ptr<Microsoft::Diagnostics::CTriggerFilterInst>::operator=(a3, &v27);
    if ( v27 )
      Microsoft::Diagnostics::CTriggerFilterInst::`scalar deleting destructor'(v27);
  }
  *v6 = *a1 + 8 * v26;
  return v6;
}
