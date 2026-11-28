/*
 * XREFs of ?_Destroy@?$_Ref_count@U?$_Task_impl@E@details@Concurrency@@@std@@EEAAXXZ @ 0x1801121C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall std::_Ref_count<Concurrency::details::_Task_impl<unsigned char>>::_Destroy(__int64 a1)
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rdi
  __int64 result; // rax

  v1 = *(__int64 (__fastcall ****)(_QWORD, __int64))(a1 + 16);
  if ( v1 )
    return (**v1)(*(_QWORD *)(a1 + 16), 1LL);
  return result;
}
