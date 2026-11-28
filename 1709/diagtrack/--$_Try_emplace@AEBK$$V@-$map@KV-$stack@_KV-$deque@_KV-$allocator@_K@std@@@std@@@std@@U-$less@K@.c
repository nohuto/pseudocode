/*
 * XREFs of ??$_Try_emplace@AEBK$$V@?$map@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x18001F544
 * Callers:
 *     ??$try_emplace@$$V@?$map@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x180020B6C (--$try_emplace@$$V@-$map@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K@2@V-$.c)
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBK@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBK@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180020A30 (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@AEBK@2@V-$tuple@$$V@2@@-$_T_ea_180020A30.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x1800212BC (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@@@std@@@st.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@AEBK@Z @ 0x180027140 (-lower_bound@-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$.c)
 *     ??$forward_as_tuple@AEBK@std@@YA?AV?$tuple@AEBK@0@AEBK@Z @ 0x18003ACD4 (--$forward_as_tuple@AEBK@std@@YA-AV-$tuple@AEBK@0@AEBK@Z.c)
 *     ??R?$less@K@std@@QEBA_NAEBK0@Z @ 0x18003B150 (--R-$less@K@std@@QEBA_NAEBK0@Z.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180062594 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::map<unsigned long,std::stack<unsigned __int64>>::_Try_emplace<unsigned long const &,>(
        struct Microsoft::Diagnostics::ITriggerInst *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  char v6; // [rsp+30h] [rbp-C8h] BYREF
  char v7; // [rsp+31h] [rbp-C7h] BYREF
  _BYTE v8[6]; // [rsp+32h] [rbp-C6h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C0h] BYREF
  _QWORD v10[8]; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v11; // [rsp+80h] [rbp-78h]
  struct Microsoft::Diagnostics::ITriggerInst *v12; // [rsp+88h] [rbp-70h]
  _QWORD *v13; // [rsp+90h] [rbp-68h]
  struct Microsoft::Diagnostics::ITriggerInst *v14; // [rsp+98h] [rbp-60h]
  __int64 v15; // [rsp+A0h] [rbp-58h]
  struct Microsoft::Diagnostics::ITriggerInst *v16; // [rsp+A8h] [rbp-50h]
  __int64 v17; // [rsp+B0h] [rbp-48h]
  __int64 v18; // [rsp+B8h] [rbp-40h]
  _QWORD *v19; // [rsp+C0h] [rbp-38h]
  _QWORD *v20; // [rsp+C8h] [rbp-30h]
  __int64 *v21; // [rsp+D0h] [rbp-28h]
  __int64 v22; // [rsp+D8h] [rbp-20h]
  _BYTE v23[8]; // [rsp+E0h] [rbp-18h] BYREF
  char v24; // [rsp+E8h] [rbp-10h] BYREF

  v22 = -2LL;
  std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::lower_bound(
    a1,
    &v9,
    a3);
  v10[1] = a1;
  v10[2] = a1;
  v10[3] = a1;
  v12 = a1;
  v10[4] = a1;
  v10[5] = a1;
  v10[6] = a1;
  v10[7] = a1;
  v11 = *(_QWORD *)a1;
  v10[0] = v11;
  Microsoft::Diagnostics::AppIdMetadata::Update((Microsoft::Diagnostics::AppIdMetadata *)v10, a1);
  v13 = v10;
  if ( (unsigned __int8)std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>>::operator==(
                          &v9,
                          v10)
    || (v15 = v9, v14 = a1, v16 = a1, (unsigned __int8)std::less<unsigned long>::operator()(a1, a3, v9 + 32)) )
  {
    v6 = 1;
    v18 = v9;
    v17 = std::forward<unsigned long const &>(v8);
    v3 = std::forward<unsigned long const &>(a3);
    v4 = std::forward_as_tuple<unsigned long const &>(v23, v3);
    v19 = (_QWORD *)std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<unsigned long const &>,std::tuple<>>(
                      (_DWORD)a1,
                      (unsigned int)&v24,
                      v18,
                      (unsigned int)&unk_1801BEF32,
                      v4,
                      v17);
    v20 = v19;
    *(_QWORD *)a2 = *v19;
    *(_BYTE *)(a2 + 8) = *(_BYTE *)std::forward<unsigned long const &>(&v6);
    return a2;
  }
  else
  {
    v7 = 0;
    v21 = &v9;
    *(_QWORD *)a2 = v9;
    *(_BYTE *)(a2 + 8) = *(_BYTE *)std::forward<unsigned long const &>(&v7);
    return a2;
  }
}
