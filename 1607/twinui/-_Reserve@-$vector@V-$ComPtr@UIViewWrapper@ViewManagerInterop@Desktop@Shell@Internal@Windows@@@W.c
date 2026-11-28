/*
 * XREFs of ?_Reserve@?$vector@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180546090
 * Callers:
 *     ?GetViews@ViewEventDispatcher@@QEAAXAEAV?$vector@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@@Z @ 0x1805433D0 (-GetViews@ViewEventDispatcher@@QEAAXAEAV-$vector@V-$ComPtr@UIViewWrapper@ViewManagerInterop@Desk.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Reallocate@?$vector@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x180545FAC (-_Reallocate@-$vector@V-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@.c)
 */

__int64 __fastcall std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>>::_Reserve(
        _QWORD *a1)
{
  __int64 v1; // r8
  __int64 result; // rax
  __int64 v3; // r8
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (a1[2] - v1) >> 3;
  if ( !result )
  {
    v3 = (v1 - *a1) >> 3;
    if ( v3 == 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v4 = v3 + 1;
    v5 = (__int64)(a1[2] - *a1) >> 3;
    if ( 0x1FFFFFFFFFFFFFFFLL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return (__int64)std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>>::_Reallocate(
                      (__int64)a1,
                      v6);
  }
  return result;
}
