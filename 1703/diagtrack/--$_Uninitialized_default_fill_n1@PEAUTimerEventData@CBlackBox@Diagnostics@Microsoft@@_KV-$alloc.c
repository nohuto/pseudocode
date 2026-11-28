/*
 * XREFs of ??$_Uninitialized_default_fill_n1@PEAUTimerEventData@CBlackBox@Diagnostics@Microsoft@@_KV?$allocator@UTimerEventData@CBlackBox@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTimerEventData@CBlackBox@Diagnostics@Microsoft@@PEAU1234@_KAEAU?$_Wrap_alloc@V?$allocator@UTimerEventData@CBlackBox@Diagnostics@Microsoft@@@std@@@0@U?$integral_constant@_N$0A@@0@@Z @ 0x180071564
 * Callers:
 *     ??0CBlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x18001E580 (--0CBlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     memset @ 0x180079ADE (memset.c)
 */

_QWORD *__fastcall std::_Uninitialized_default_fill_n1<Microsoft::Diagnostics::CBlackBox::TimerEventData *,unsigned __int64,std::allocator<Microsoft::Diagnostics::CBlackBox::TimerEventData>>(
        void *a1)
{
  _QWORD *v1; // rbx
  __int64 v2; // rdi
  void *v4; // [rsp+40h] [rbp+8h]

  v4 = a1;
  v1 = a1;
  v2 = 100LL;
  try
  {
    while ( v2 )
    {
      if ( v1 )
      {
        memset(v1, 0, 0x28uLL);
        *v1 = -1LL;
        v1[3] = 0LL;
        v1[4] = 7LL;
        *((_WORD *)v1 + 4) = 0;
      }
      --v2;
      v1 += 5;
      v4 = v1;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>,Microsoft::Diagnostics::ScenarioPathTuple *>(
      a1,
      v4);
    throw;
  }
  return v1;
}
