/*
 * XREFs of ??$_Uninit_move@PEAV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV123@V?$allocator@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@std@@V123@@std@@YAPEAV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV123@00AEAU?$_Wrap_alloc@V?$allocator@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1804531DC
 * Callers:
 *     ?_Reallocate@?$vector@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1804545B0 (-_Reallocate@-$vector@V-$ComPtr@UIUnknown@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@UIUnknown@@@WR.c)
 * Callees:
 *     <none>
 */

CDCompAbstractThumbnail **__fastcall std::_Uninit_move<Microsoft::WRL::ComPtr<IUnknown> *,Microsoft::WRL::ComPtr<IUnknown> *,std::allocator<Microsoft::WRL::ComPtr<IUnknown>>,Microsoft::WRL::ComPtr<IUnknown>>(
        CDCompAbstractThumbnail **a1,
        CDCompAbstractThumbnail **a2,
        CDCompAbstractThumbnail **a3)
{
  CDCompAbstractThumbnail **i; // rbx
  CDCompAbstractThumbnail **v5; // [rsp+50h] [rbp+18h]
  CDCompAbstractThumbnail **v6; // [rsp+58h] [rbp+20h]

  v5 = a3;
  v6 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( a3 )
      {
        *a3 = 0LL;
        if ( a3 != a1 )
        {
          *a3 = *a1;
          *a1 = 0LL;
        }
      }
      v5 = ++a3;
      ++a1;
    }
  }
  catch ( ... )
  {
    for ( i = v6; i != v5; ++i )
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(i);
    throw;
  }
  return a3;
}
