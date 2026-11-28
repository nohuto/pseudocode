/*
 * XREFs of ??0?$vector@UTimerEventData@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimerEventData@BlackBox@Diagnostics@Microsoft@@@std@@@std@@QEAA@_KAEBV?$allocator@UTimerEventData@BlackBox@Diagnostics@Microsoft@@@1@@Z @ 0x180003840
 * Callers:
 *     ??0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180002D30 (--0LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Uninitialized_value_construct_n1@PEAUTimerEventData@BlackBox@Diagnostics@Microsoft@@_KV?$allocator@UTimerEventData@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTimerEventData@BlackBox@Diagnostics@Microsoft@@PEAU1234@_KAEAU?$_Wrap_alloc@V?$allocator@UTimerEventData@BlackBox@Diagnostics@Microsoft@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180003F90 (--$_Uninitialized_value_construct_n1@PEAUTimerEventData@BlackBox@Diagnostics@Microsoft@@_KV-$all.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 */

void **__fastcall std::vector<Microsoft::Diagnostics::BlackBox::TimerEventData>::vector<Microsoft::Diagnostics::BlackBox::TimerEventData>(
        void **a1)
{
  void *v2; // rax

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v2 = operator new(0xFA0uLL);
  *a1 = v2;
  a1[1] = v2;
  a1[2] = (char *)*a1 + 4000;
  try
  {
    a1[1] = (void *)std::_Uninitialized_value_construct_n1<Microsoft::Diagnostics::BlackBox::TimerEventData *,unsigned __int64,std::allocator<Microsoft::Diagnostics::BlackBox::TimerEventData>>(*a1);
  }
  catch ( ... )
  {
    std::vector<Microsoft::Diagnostics::BlackBox::TimerEventData>::_Tidy(a1);
    throw;
  }
  return a1;
}
