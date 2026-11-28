/*
 * XREFs of ??$_Uninitialized_value_construct_n1@PEAUTimerEventData@BlackBox@Diagnostics@Microsoft@@_KV?$allocator@UTimerEventData@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTimerEventData@BlackBox@Diagnostics@Microsoft@@PEAU1234@_KAEAU?$_Wrap_alloc@V?$allocator@UTimerEventData@BlackBox@Diagnostics@Microsoft@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180003F90
 * Callers:
 *     ??0?$vector@UTimerEventData@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimerEventData@BlackBox@Diagnostics@Microsoft@@@std@@@std@@QEAA@_KAEBV?$allocator@UTimerEventData@BlackBox@Diagnostics@Microsoft@@@1@@Z @ 0x180003840 (--0-$vector@UTimerEventData@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimerEventData@BlackBo.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninitialized_value_construct_n1<Microsoft::Diagnostics::BlackBox::TimerEventData *,unsigned __int64,std::allocator<Microsoft::Diagnostics::BlackBox::TimerEventData>>(
        _QWORD *a1)
{
  __int64 v1; // rax
  _QWORD *v3; // [rsp+40h] [rbp+8h]
  _QWORD *v4; // [rsp+50h] [rbp+18h]

  v3 = a1;
  v1 = 100LL;
  v4 = a1;
  try
  {
    while ( v1 )
    {
      if ( a1 )
      {
        a1[1] = 0LL;
        a1[2] = 0LL;
        *a1 = -1LL;
        a1[3] = 0LL;
        a1[4] = 7LL;
        *((_WORD *)a1 + 4) = 0;
      }
      --v1;
      a1 += 5;
      v3 = a1;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>,Microsoft::Diagnostics::ScenarioPathTuple *>(
      v4,
      v3);
    throw;
  }
  return a1;
}
