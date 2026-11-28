/*
 * XREFs of ?push_back@?$vector@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@2@@Z @ 0x180235CB8
 * Callers:
 *     ?LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UDPTableType@2@@Z @ 0x1800387F4 (-LoadUDPLexicon@UDPEngine@CHX_MTF_DS@@QEAA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?_RegisterTask@?$task_completion_event@E@Concurrency@@AEAAXAEBV?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@@Z @ 0x180135BCC (-_RegisterTask@-$task_completion_event@E@Concurrency@@AEAAXAEBV-$shared_ptr@U-$_Task_impl@E@deta.c)
 * Callees:
 *     ?_Reserve@?$vector@V?$task@X@Concurrency@@V?$allocator@V?$task@X@Concurrency@@@std@@@std@@IEAAX_K@Z @ 0x180135CE0 (-_Reserve@-$vector@V-$task@X@Concurrency@@V-$allocator@V-$task@X@Concurrency@@@std@@@std@@IEAAX_.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x1801D2120 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

void __fastcall std::vector<std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>>::push_back(
        _QWORD *a1,
        __int64 *a2)
{
  unsigned __int64 v2; // rax
  __int64 *v3; // rdi
  unsigned __int64 v5; // rdi
  _QWORD *v6; // rcx

  v2 = a1[1];
  v3 = a2;
  if ( (unsigned __int64)a2 >= v2 || *a1 > (unsigned __int64)a2 )
  {
    if ( v2 == a1[2] )
      std::vector<Concurrency::task<void>>::_Reserve(a1);
    v6 = (_QWORD *)a1[1];
    if ( v6 )
      goto LABEL_10;
  }
  else
  {
    v5 = (unsigned __int64)a2 - *a1;
    if ( v2 == a1[2] )
      std::vector<Concurrency::task<void>>::_Reserve(a1);
    v6 = (_QWORD *)a1[1];
    if ( v6 )
    {
      v3 = (__int64 *)(*a1 + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_10:
      std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
        v6,
        v3);
    }
  }
  a1[1] += 16LL;
}
