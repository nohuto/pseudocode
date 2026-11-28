/*
 * XREFs of ??$emplace_back@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18012B76C
 * Callers:
 *     ?AddDataDomainTrigger@CTriggerFilterInst@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18012BE5C (-AddDataDomainTrigger@CTriggerFilterInst@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VITriggerI.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAU12@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18012B008 (--$_Uninitialized_move_al_unchecked1@PEAU-$pair@_NV-$shared_ptr@VITriggerInst@Diagnostics@Micros.c)
 *     ?_Change_array@?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXQEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@_K1@Z @ 0x18012D60C (-_Change_array@-$vector@U-$pair@_NV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@.c)
 */

void __fastcall std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::emplace_back<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>(
        __int64 a1,
        char *a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r14
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rsi
  char *v10; // rax
  char *v11; // r15
  char *v12; // rdx
  std::_Ref_count_base *v13; // rcx
  char *v14; // [rsp+88h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 8);
  if ( v4 == v5 )
  {
    v6 = (v5 - *(_QWORD *)a1) / 24;
    if ( v6 == 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("vector<T> too long");
    v7 = (v4 - *(_QWORD *)a1) / 24;
    v8 = v7 >> 1;
    if ( v7 <= 0xAAAAAAAAAAAAAAALL - (v7 >> 1) )
    {
      v9 = v8 + v7;
      if ( v8 + v7 < v6 + 1 )
        v9 = v6 + 1;
    }
    else
    {
      v9 = v6 + 1;
    }
    v10 = (char *)std::_Allocate(v9, 0x18uLL);
    v11 = v10;
    v14 = v10;
    try
    {
      v12 = &v10[24 * v6];
      if ( v12 )
      {
        *v12 = *a2;
        *((_QWORD *)v12 + 1) = *((_QWORD *)a2 + 1);
        *((_QWORD *)v12 + 2) = *((_QWORD *)a2 + 2);
        *((_QWORD *)a2 + 1) = 0LL;
        *((_QWORD *)a2 + 2) = 0LL;
      }
      std::_Uninitialized_move_al_unchecked1<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>> *,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>> *,std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
        *(_QWORD **)a1,
        *(_QWORD **)(a1 + 8),
        (__int64)v10);
    }
    catch ( ... )
    {
      v13 = *(std::_Ref_count_base **)&v14[24 * v6 + 16];
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
      std::_Deallocate(v14, v9, 0x18uLL);
      throw;
    }
    std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Change_array(
      a1,
      v11,
      v6 + 1,
      v9);
  }
  else
  {
    if ( v5 )
    {
      *(_BYTE *)v5 = *a2;
      *(_QWORD *)(v5 + 8) = *((_QWORD *)a2 + 1);
      *(_QWORD *)(v5 + 16) = *((_QWORD *)a2 + 2);
      *((_QWORD *)a2 + 1) = 0LL;
      *((_QWORD *)a2 + 2) = 0LL;
    }
    *(_QWORD *)(a1 + 8) += 24LL;
  }
}
