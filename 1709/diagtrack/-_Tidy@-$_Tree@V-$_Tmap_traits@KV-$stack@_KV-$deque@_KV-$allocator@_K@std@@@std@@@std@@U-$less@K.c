/*
 * XREFs of ?_Tidy@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x180024490
 * Callers:
 *     ??1?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x180021110 (--1-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K@2@V.c)
 * Callees:
 *     ?Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1800038A0 (-Update@AppIdMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180026160 (-erase@-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::_Tidy(
        struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  __int64 *v2; // [rsp+20h] [rbp-D8h] BYREF
  _QWORD v3[8]; // [rsp+28h] [rbp-D0h] BYREF
  __int64 *v4; // [rsp+68h] [rbp-90h]
  struct Microsoft::Diagnostics::ITriggerInst *v5; // [rsp+70h] [rbp-88h]
  __int64 **v6; // [rsp+78h] [rbp-80h]
  struct Microsoft::Diagnostics::ITriggerInst *v7; // [rsp+80h] [rbp-78h]
  struct Microsoft::Diagnostics::ITriggerInst *v8; // [rsp+88h] [rbp-70h]
  struct Microsoft::Diagnostics::ITriggerInst *v9; // [rsp+90h] [rbp-68h]
  struct Microsoft::Diagnostics::ITriggerInst *v10; // [rsp+98h] [rbp-60h]
  struct Microsoft::Diagnostics::ITriggerInst *v11; // [rsp+A0h] [rbp-58h]
  struct Microsoft::Diagnostics::ITriggerInst *v12; // [rsp+A8h] [rbp-50h]
  struct Microsoft::Diagnostics::ITriggerInst *v13; // [rsp+B0h] [rbp-48h]
  __int64 v14; // [rsp+B8h] [rbp-40h]
  struct Microsoft::Diagnostics::ITriggerInst *v15; // [rsp+C0h] [rbp-38h]
  __int64 *v16; // [rsp+D0h] [rbp-28h]
  __int64 v17; // [rsp+E0h] [rbp-18h]
  char v18[16]; // [rsp+E8h] [rbp-10h] BYREF

  v17 = -2LL;
  v3[1] = a1;
  v3[2] = a1;
  v3[3] = a1;
  v5 = a1;
  v3[4] = a1;
  v3[5] = a1;
  v3[6] = a1;
  v3[7] = a1;
  v4 = *(__int64 **)a1;
  v2 = v4;
  Microsoft::Diagnostics::AppIdMetadata::Update((Microsoft::Diagnostics::AppIdMetadata *)&v2, a1);
  v6 = &v2;
  v16 = v2;
  v7 = a1;
  v8 = a1;
  v9 = a1;
  v15 = a1;
  v10 = a1;
  v11 = a1;
  v12 = a1;
  v13 = a1;
  v14 = **(_QWORD **)a1;
  v3[0] = v14;
  Microsoft::Diagnostics::AppIdMetadata::Update((Microsoft::Diagnostics::AppIdMetadata *)v3, a1);
  return std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::erase(
           a1,
           v18,
           v3[0],
           v16);
}
