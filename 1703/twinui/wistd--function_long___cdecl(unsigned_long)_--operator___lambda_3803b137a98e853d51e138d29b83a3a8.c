/*
 * XREFs of wistd::function_long___cdecl(unsigned_long)_::operator___lambda_3803b137a98e853d51e138d29b83a3a8___ @ 0x18007713C
 * Callers:
 *     ??$Register@UIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81@EAAJK@ZPEAVJointResize@@@SmartCookie@@QEAAJPEAUIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81@EAAJK@ZPEAVJointResize@@@Z @ 0x18009F50C (--$Register@UIImmersiveSettingsCache@@P81@EAAJPEAUIImmersiveSettingsCacheNotification@@PEAK@ZP81.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x180076A64 (-_Tidy@-$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 */

wistd::function<long __cdecl(unsigned long)> *__fastcall wistd::function_long___cdecl_unsigned_long__::operator___lambda_3803b137a98e853d51e138d29b83a3a8___(
        wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *_Func,
        wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *a2)
{
  HRESULT (__fastcall *v4)(IImmersiveSettingsCache *, unsigned int); // rcx

  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    _Func,
    (_BOOL8)a2);
  v4 = 0LL;
  if ( _Func )
  {
    _Func->_Space._Pfn[0] = (void (__fastcall *)())wistd::_Func_impl_wistd::_Callable_obj__lambda_3803b137a98e853d51e138d29b83a3a8__0__wistd::details::function_allocator_wistd::_Func_class_long_unsigned_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____long_unsigned_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_vftable_;
    _Func->_Space._Pfn[1] = 0LL;
    if ( &_Func->_Space._Buffer[8] != (char *)a2 )
    {
      _Func->_Space._Pfn[1] = a2->_Space._Pfn[0];
      a2->_Space._Pfn[0] = 0LL;
    }
    v4 = (HRESULT (__fastcall *)(IImmersiveSettingsCache *, unsigned int))_Func;
    _Func->_Space._Pfn[2] = a2->_Space._Pfn[1];
  }
  _Func->_Impl = (wistd::_Func_base<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)v4;
  return (wistd::function<long __cdecl(unsigned long)> *)_Func;
}
