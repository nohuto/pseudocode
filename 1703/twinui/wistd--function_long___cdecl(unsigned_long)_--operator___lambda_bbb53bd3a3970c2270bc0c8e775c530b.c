/*
 * XREFs of wistd::function_long___cdecl(unsigned_long)_::operator___lambda_bbb53bd3a3970c2270bc0c8e775c530b___ @ 0x1800770E4
 * Callers:
 *     ??$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@SmartCookie@@QEAAJPEAUIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotification@@PEAK@ZP81@EAAJK@ZPEAVCompactOverlayManager@@@Z @ 0x18009F194 (--$Register@UIMultitaskingViewVisibilityService@@P81@EAAJPEAUIMultitaskingViewVisibilityNotifica.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x180076A64 (-_Tidy@-$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 */

wistd::function<long __cdecl(unsigned long)> *__fastcall wistd::function_long___cdecl_unsigned_long__::operator___lambda_bbb53bd3a3970c2270bc0c8e775c530b___(
        wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *_Func,
        wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *a2)
{
  HRESULT (__fastcall *v4)(IMultitaskingViewVisibilityService *, unsigned int); // rcx

  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    _Func,
    (_BOOL8)a2);
  v4 = 0LL;
  if ( _Func )
  {
    _Func->_Space._Pfn[0] = (void (__fastcall *)())wistd::_Func_impl_wistd::_Callable_obj__lambda_bbb53bd3a3970c2270bc0c8e775c530b__0__wistd::details::function_allocator_wistd::_Func_class_long_unsigned_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_unsigned_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_vftable_;
    _Func->_Space._Pfn[1] = 0LL;
    if ( &_Func->_Space._Buffer[8] != (char *)a2 )
    {
      _Func->_Space._Pfn[1] = a2->_Space._Pfn[0];
      a2->_Space._Pfn[0] = 0LL;
    }
    v4 = (HRESULT (__fastcall *)(IMultitaskingViewVisibilityService *, unsigned int))_Func;
    _Func->_Space._Pfn[2] = a2->_Space._Pfn[1];
  }
  _Func->_Impl = (wistd::_Func_base<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)v4;
  return (wistd::function<long __cdecl(unsigned long)> *)_Func;
}
