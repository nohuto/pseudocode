/*
 * XREFs of std::_Func_impl__lambda_6a81de878f8da88e937707c4f16b4439__std::allocator_int__void_long_::_Copy @ 0x1800FAE00
 * Callers:
 *     <none>
 * Callees:
 *     ?_Reset0@?$_Ptr_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEAAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@PEAV_Ref_count_base@2@@Z @ 0x180008C8C (-_Reset0@-$_Ptr_base@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@QEAAXPE.c)
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180145584 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::_Func_impl__lambda_6a81de878f8da88e937707c4f16b4439__std::allocator_int__void_long_::_Copy(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx

  if ( a2 )
  {
    *a2 = off_18019CC20;
    a2[1] = 0LL;
    a2[2] = 0LL;
    v4 = *(_QWORD *)(a1 + 16);
    v5 = *(_QWORD *)(a1 + 8);
    if ( v4 )
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    std::_Ptr_base<std::wstring>::_Reset0(a2 + 1, v5, v4);
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      a2 + 3,
      a1 + 24);
  }
  return a2;
}
