/*
 * XREFs of ??$_Buynode@AEBQEAV_CancellationTokenRegistration@details@pplx@@@?$_List_buy@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAPEAU?$_List_node@PEAV_CancellationTokenRegistration@details@pplx@@PEAX@1@PEAU21@0AEBQEAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x1803B7454
 * Callers:
 *     ?push_back@?$list@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@QEAAXAEBQEAV_CancellationTokenRegistration@details@pplx@@@Z @ 0x1803D53C0 (-push_back@-$list@PEAV_CancellationTokenRegistration@details@pplx@@V-$allocator@PEAV_Cancellatio.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx@@V?$allocator@PEAV_CancellationTokenRegistration@details@pplx@@@std@@@std@@@std@@QEAAPEAU?$_List_node@PEAV_CancellationTokenRegistration@details@pplx@@PEAX@2@PEAU32@0@Z @ 0x1803CC60C (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@PEAV_CancellationTokenRegistration@details@pplx.c)
 */

_QWORD *__fastcall std::_List_buy<pplx::details::_CancellationTokenRegistration *>::_Buynode<pplx::details::_CancellationTokenRegistration * const &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD *result; // rax

  result = (_QWORD *)std::_List_alloc<0,std::_List_base_types<pplx::details::_CancellationTokenRegistration *>>::_Buynode0(a1);
  try
  {
    if ( result != (_QWORD *)-16LL )
      result[2] = *a4;
  }
  catch ( ... )
  {
    operator delete(result);
    throw;
  }
  return result;
}
