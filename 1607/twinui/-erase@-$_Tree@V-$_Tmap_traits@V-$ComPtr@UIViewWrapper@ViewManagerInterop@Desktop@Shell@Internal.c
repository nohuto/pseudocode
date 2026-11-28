/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@U?$less@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@std@@@std@@@2@0@Z @ 0x18044F1F4
 * Callers:
 *     ??1?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@U?$less@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x1804403F0 (--1-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Win.c)
 *     ??1NotesManager@@UEAA@XZ @ 0x180440580 (--1NotesManager@@UEAA@XZ.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@U?$less@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@6@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@PEAX@2@@Z @ 0x180448C00 (-_Erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Interna.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@U?$less@V?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@WRL@Microsoft@@UEventRegistrationToken@@@std@@@std@@@std@@@2@@Z @ 0x18044F2CC (-erase@-$_Tree@V-$_Tmap_traits@V-$ComPtr@UIViewWrapper@ViewManagerInterop@Desktop@S_ea_18044F2CC.c)
 */

__int64 ***__fastcall std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>,EventRegistrationToken,std::less<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>,0>>::erase(
        __int64 ***a1,
        __int64 ***a2,
        __int64 **a3,
        __int64 **a4)
{
  __int64 **v6; // rdx
  __int64 **v7; // rax
  __int64 *i; // rcx
  __int64 *j; // rdx
  char v11; // [rsp+30h] [rbp+8h] BYREF
  __int64 **v12; // [rsp+40h] [rbp+18h]
  __int64 **v13; // [rsp+48h] [rbp+20h]

  v13 = a4;
  v12 = a3;
  v6 = *a1;
  if ( a3 == (__int64 **)**a1 && a4 == v6 )
  {
    std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>,EventRegistrationToken,std::less<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>,0>>::_Erase(
      (__int64)a1,
      v6[1]);
    (*a1)[1] = (__int64 *)*a1;
    **a1 = (__int64 *)*a1;
    (*a1)[2] = (__int64 *)*a1;
    v7 = *a1;
    a1[1] = 0LL;
    *a2 = (__int64 **)*v7;
  }
  else
  {
    while ( a3 != a4 )
    {
      if ( !*((_BYTE *)a3 + 25) )
      {
        i = a3[2];
        if ( *((_BYTE *)i + 25) )
        {
          for ( i = a3[1]; !*((_BYTE *)i + 25) && a3 == (__int64 **)i[2]; i = (__int64 *)i[1] )
          {
            a3 = (__int64 **)i;
            v12 = (__int64 **)i;
          }
        }
        else
        {
          for ( j = (__int64 *)*i; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            i = j;
        }
        v12 = (__int64 **)i;
      }
      std::_Tree<std::_Tmap_traits<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>,EventRegistrationToken,std::less<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper>>,std::allocator<std::pair<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewWrapper> const,EventRegistrationToken>>,0>>::erase(
        a1,
        &v11);
      a4 = v13;
      a3 = v12;
    }
    *a2 = a3;
  }
  return a2;
}
