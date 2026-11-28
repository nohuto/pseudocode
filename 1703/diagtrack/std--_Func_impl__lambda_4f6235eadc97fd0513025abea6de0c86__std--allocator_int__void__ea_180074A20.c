/*
 * XREFs of std::_Func_impl__lambda_4f6235eadc97fd0513025abea6de0c86__std::allocator_int__void_unsigned_long_::_Do_call @ 0x180074A20
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180059DE4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall std::_Func_impl__lambda_4f6235eadc97fd0513025abea6de0c86__std::allocator_int__void_unsigned_long_::_Do_call(
        __int64 a1,
        __int32 *a2)
{
  __int32 v2; // r8d
  void *v4; // rdx

  v2 = *a2;
  if ( (_BYTE)word_18024C5CD )
  {
    if ( v2 != -1 )
    {
      _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(a1 + 8) + 708LL), v2);
      std::wstring::assign((char *)(*(_QWORD *)(a1 + 8) + 712LL), (char *)&pwsz, 0LL);
      wil::details::SetEvent(*(wil::details **)(*(_QWORD *)(a1 + 8) + 40LL), v4);
    }
  }
}
