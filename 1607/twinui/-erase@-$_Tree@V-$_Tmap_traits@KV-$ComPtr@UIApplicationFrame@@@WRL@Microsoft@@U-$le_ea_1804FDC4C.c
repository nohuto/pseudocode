/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x1804FDC4C
 * Callers:
 *     ??$ResultFromException@V_lambda_9bafb76dc98a4130f62ca81d3ec788f2_@@@wil@@YAJ$$QEAV_lambda_9bafb76dc98a4130f62ca81d3ec788f2_@@@Z @ 0x1804FD06C (--$ResultFromException@V_lambda_9bafb76dc98a4130f62ca81d3ec788f2_@@@wil@@YAJ$$QEAV_lambda_9bafb7.c)
 * Callees:
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1804FD85C (-erase@-$_Tree@V-$_Tmap_traits@KV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@U-$less@K@std@@V-$.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>,0>>::erase(
        __int64 ***a1,
        unsigned int *a2)
{
  __int64 **v2; // r11
  __int64 **v4; // r9
  __int64 *v5; // rax
  __int64 *v6; // r8
  unsigned int v7; // r10d
  __int64 v8; // rbx
  __int64 **v9; // rax
  __int64 *v10; // rcx
  __int64 *i; // rcx
  __int64 **v13; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v4 = *a1;
  v5 = (*a1)[1];
  v6 = v5;
  if ( !*((_BYTE *)v5 + 25) )
  {
    v7 = *a2;
    do
    {
      if ( *((_DWORD *)v6 + 8) >= v7 )
      {
        if ( *((_BYTE *)v4 + 25) && v7 < *((_DWORD *)v6 + 8) )
          v4 = (__int64 **)v6;
        v2 = (__int64 **)v6;
        v6 = (__int64 *)*v6;
      }
      else
      {
        v6 = (__int64 *)v6[2];
      }
    }
    while ( !*((_BYTE *)v6 + 25) );
  }
  if ( !*((_BYTE *)v4 + 25) )
    v5 = *v4;
  while ( !*((_BYTE *)v5 + 25) )
  {
    if ( *a2 >= *((_DWORD *)v5 + 8) )
    {
      v5 = (__int64 *)v5[2];
    }
    else
    {
      v4 = (__int64 **)v5;
      v5 = (__int64 *)*v5;
    }
  }
  v8 = 0LL;
  v9 = v2;
  while ( v9 != v4 )
  {
    ++v8;
    if ( !*((_BYTE *)v9 + 25) )
    {
      v10 = v9[2];
      if ( *((_BYTE *)v10 + 25) )
      {
        for ( i = v9[1]; !*((_BYTE *)i + 25) && v9 == (__int64 **)i[2]; i = (__int64 *)i[1] )
          v9 = (__int64 **)i;
        v9 = (__int64 **)i;
      }
      else
      {
        do
        {
          v9 = (__int64 **)v10;
          v10 = (__int64 *)*v10;
        }
        while ( !*((_BYTE *)v10 + 25) );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IApplicationFrame>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>,0>>::erase(
    a1,
    &v13,
    v2,
    v4);
  return v8;
}
