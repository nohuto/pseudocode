/*
 * XREFs of ??A?$map@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@@std@@QEAAAEAV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@AEBK@Z @ 0x18012E1CC
 * Callers:
 *     _lambda_fb8fc2b2f6556f63e83f7ea7dd61b3c2_::operator() @ 0x18012E138 (_lambda_fb8fc2b2f6556f63e83f7ea7dd61b3c2_--operator().c)
 *     _lambda_12b5c5941acaa84c6e6a424e923486f9_::operator() @ 0x18012E284 (_lambda_12b5c5941acaa84c6e6a424e923486f9_--operator().c)
 *     ??$ResultFromException@V_lambda_9bafb76dc98a4130f62ca81d3ec788f2_@@@wil@@YAJ$$QEAV_lambda_9bafb76dc98a4130f62ca81d3ec788f2_@@@Z @ 0x1804FD06C (--$ResultFromException@V_lambda_9bafb76dc98a4130f62ca81d3ec788f2_@@@wil@@YAJ$$QEAV_lambda_9bafb7.c)
 * Callees:
 *     ??$_Insert_hint@AEAU?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@@1@AEAU?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@1@PEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@1@@Z @ 0x18003C218 (--$_Insert_hint@AEAU-$pair@$$CBKV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAU-$_Tree_.c)
 *     ??$_Buynode@U?$pair@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@1@@Z @ 0x18003C27C (--$_Buynode@U-$pair@KV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@-$_Tree_buy@U-$pair@$$.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::map<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>::operator[](__int64 *a1, int *a2)
{
  __int64 v3; // r8
  __int64 v4; // rbx
  unsigned int *v6; // rax
  int v7; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8[3]; // [rsp+40h] [rbp-18h] BYREF
  __int64 v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(*a1 + 8);
  v4 = *a1;
  while ( !*(_BYTE *)(v3 + 25) )
  {
    if ( *(_DWORD *)(v3 + 32) < (unsigned int)*a2 )
    {
      v3 = *(_QWORD *)(v3 + 16);
    }
    else
    {
      v4 = v3;
      v3 = *(_QWORD *)v3;
    }
  }
  if ( v4 == *a1 || (unsigned int)*a2 < *(_DWORD *)(v4 + 32) )
  {
    v7 = *a2;
    v8[0] = 0LL;
    v10 = 0LL;
    v6 = (unsigned int *)std::_Tree_buy<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>::_Buynode<std::pair<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>>>(
                           a1,
                           &v7);
    std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>,0>>::_Insert_hint<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>> &,std::_Tree_node<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>,void *> *>(
      a1,
      &v9,
      (_QWORD *)v4,
      v6 + 8,
      (__int64)v6);
    v4 = v9;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v8);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  }
  return v4 + 40;
}
