/*
 * XREFs of ??$_Buynode@AEBQEAUHWND__@@@?$_List_buy@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAPEAU?$_List_node@PEAUHWND__@@PEAX@1@PEAU21@0AEBQEAUHWND__@@@Z @ 0x1800CFFA4
 * Callers:
 *     ??$_Insert@AEBQEAUHWND__@@U_Nil@std@@@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAUHWND__@@@std@@@std@@@std@@_N@1@AEBQEAUHWND__@@U_Nil@1@@Z @ 0x1800CFE30 (--$_Insert@AEBQEAUHWND__@@U_Nil@std@@@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAU.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@2@PEAU32@0@Z @ 0x1800B448C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V.c)
 */

std::_List_node<HWND__ *,void *> *__fastcall std::_List_buy<HWND__ *>::_Buynode<HWND__ * const &>(
        std::_List_buy<HWND__ *> *this,
        std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *_Next,
        std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *> *_Prev,
        HWND__ **_V0)
{
  std::_List_node<HWND__ *,void *> *result; // rax

  result = (std::_List_node<HWND__ *,void *> *)std::_List_alloc<0,std::_List_base_types<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::_Buynode0(
                                                 (std::_List_alloc<0,std::_List_base_types<Microsoft::WRL::ComPtr<FullscreenEventListener>> > *)this,
                                                 _Next,
                                                 _Prev);
  try
  {
    if ( result != (std::_List_node<HWND__ *,void *> *)-16LL )
      result->_Myval = *_V0;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
