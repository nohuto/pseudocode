/*
 * XREFs of ??$emplace_back@AEBV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@1@@Z @ 0x18001F680
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180042AD0 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAV_Ref_count_base@2@@Z @ 0x180008C8C (-_Reset0@-$_Ptr_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAXPE.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@2@_K1@Z @ 0x18001F5E8 (-_Change_array@-$vector@V-$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@PEAV12@V?$allocator@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@YAPEAV?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x1800584D8 (--$_Uninitialized_move_al_unchecked1@PEAV-$shared_ptr@VCETWTriggerInst@Diagnostics@Microsoft@@@s.c)
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 */

void __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst>>::emplace_back<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst> const &>(
        void **a1,
        __int64 *a2,
        bool a3)
{
  char *v5; // rax
  char *v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rbx
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rsi
  char *v14; // rax
  char *v15; // r15
  char *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rdx
  std::_Ref_count_base *v19; // rcx
  char *v20; // [rsp+88h] [rbp+20h]

  v5 = (char *)a1[2];
  v6 = (char *)a1[1];
  if ( v5 == v6 )
  {
    v9 = (v6 - (_BYTE *)*a1) >> 4;
    if ( v9 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v10 = v9 + 1;
    v11 = (v5 - (_BYTE *)*a1) >> 4;
    v12 = v11 >> 1;
    if ( v11 > 0xFFFFFFFFFFFFFFFLL - (v11 >> 1) )
    {
      v13 = v9 + 1;
    }
    else
    {
      v13 = v12 + v11;
      if ( v12 + v11 < v10 )
        v13 = v9 + 1;
    }
    v14 = (char *)std::_Allocate(v13, 0x10uLL, a3);
    v15 = v14;
    v20 = v14;
    try
    {
      v16 = &v14[16 * v9];
      if ( v16 )
      {
        *(_QWORD *)v16 = 0LL;
        *((_QWORD *)v16 + 1) = 0LL;
        v17 = a2[1];
        v18 = *a2;
        if ( v17 )
          _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
        std::_Ptr_base<std::wstring>::_Reset0(v16, v18, v17);
      }
      std::_Uninitialized_move_al_unchecked1<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst> *,std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst> *,std::allocator<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst>>>(
        *a1,
        a1[1],
        v15);
    }
    catch ( ... )
    {
      v19 = *(std::_Ref_count_base **)&v20[16 * v9 + 8];
      if ( v19 )
        std::_Ref_count_base::_Decref(v19);
      std::_Deallocate(v20, v13, 0x10uLL);
      throw;
    }
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CETWTriggerInst>>::_Change_array(a1, v15, v10, v13);
  }
  else
  {
    if ( v6 )
    {
      *(_QWORD *)v6 = 0LL;
      *((_QWORD *)v6 + 1) = 0LL;
      v7 = a2[1];
      v8 = *a2;
      if ( v7 )
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
      std::_Ptr_base<std::wstring>::_Reset0(v6, v8, v7);
    }
    a1[1] = (char *)a1[1] + 16;
  }
}
