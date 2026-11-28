/*
 * XREFs of ?_Copy@?$_Func_impl@P6AXAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@ZV?$allocator@H@3@XAEBU1@AEBV23@@std@@EEBAPEAV?$_Func_base@XAEBU_GUID@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@PEAX@Z @ 0x180127B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Func_impl<void (*)(_GUID const &,std::wstring const &),std::allocator<int>,void,_GUID const &,std::wstring const &>::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  if ( a2 )
  {
    *a2 = &std::_Func_impl<void (*)(_GUID const &,std::wstring const &),std::allocator<int>,void,_GUID const &,std::wstring const &>::`vftable';
    a2[1] = *(_QWORD *)(a1 + 8);
  }
  return a2;
}
