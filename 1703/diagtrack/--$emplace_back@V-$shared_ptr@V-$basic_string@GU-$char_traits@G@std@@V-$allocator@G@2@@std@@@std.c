/*
 * XREFs of ??$emplace_back@V?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@@Z @ 0x180070730
 * Callers:
 *     ?QueryPuidTicketForMsaIds@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV?$com_ptr_t@UIWebAuthenticationCoreManagerStatics@Core@Web@Authentication@Security@Windows@@Uerr_exception_policy@wil@@@wil@@AEBV?$com_ptr_t@UIWebAccountProvider@Credentials@Security@Windows@@Uerr_exception_policy@wil@@@5@AEBV?$vector@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$allocator@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@std@@@std@@AEAV?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@8@W4StorageBufferType@@AEA_N@Z @ 0x18003C5BC (-QueryPuidTicketForMsaIds@CMSAUserIdentityProvider@Diagnostics@Microsoft@@AEAAJAEBV-$com_ptr_t@U.c)
 * Callees:
 *     ?_Allocate@std@@YAPEAX_K0_N@Z @ 0x1800699AC (-_Allocate@std@@YAPEAX_K0_N@Z.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@_K1@Z @ 0x1800706C0 (-_Change_array@-$vector@V-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ??$_Uninitialized_move_al_unchecked1@PEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAV12@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@YAPEAV?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$shared_ptr@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180070820 (--$_Uninitialized_move_al_unchecked1@PEAV-$shared_ptr@$$CBV-$basic_string@GU-$char_traits@G@std@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<std::shared_ptr<std::wstring const>>::emplace_back<std::shared_ptr<std::wstring>>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rbx
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r14
  char *v11; // rax
  __int64 v12; // r15
  char *v13; // rdx
  std::_Ref_count_base *v14; // rcx
  char *v15; // [rsp+88h] [rbp+20h]

  v4 = (_QWORD *)a1[2];
  v5 = (_QWORD *)a1[1];
  if ( v4 == v5 )
  {
    v6 = ((__int64)v5 - *a1) >> 4;
    if ( v6 == 0xFFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = v6 + 1;
    v8 = ((__int64)v4 - *a1) >> 4;
    v9 = v8 >> 1;
    if ( v8 > 0xFFFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v10 = v6 + 1;
    }
    else
    {
      v10 = v9 + v8;
      if ( v9 + v8 < v7 )
        v10 = v6 + 1;
    }
    v11 = (char *)std::_Allocate(v10, 0x10uLL);
    v12 = (__int64)v11;
    v15 = v11;
    try
    {
      v13 = &v11[16 * v6];
      if ( v13 )
      {
        *(_QWORD *)v13 = *a2;
        *((_QWORD *)v13 + 1) = a2[1];
        *a2 = 0LL;
        a2[1] = 0LL;
      }
      std::_Uninitialized_move_al_unchecked1<std::shared_ptr<std::wstring const> *,std::shared_ptr<std::wstring const> *,std::allocator<std::shared_ptr<std::wstring const>>>(
        *a1,
        a1[1],
        v11);
    }
    catch ( ... )
    {
      v14 = *(std::_Ref_count_base **)&v15[16 * v6 + 8];
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
      std::_Deallocate(v15, v10, 0x10uLL);
      throw;
    }
    std::vector<std::shared_ptr<std::wstring const>>::_Change_array((__int64)a1, v12, v7, v10);
  }
  else
  {
    if ( v5 )
    {
      *v5 = *a2;
      v5[1] = a2[1];
      *a2 = 0LL;
      a2[1] = 0LL;
    }
    a1[1] += 16LL;
  }
}
