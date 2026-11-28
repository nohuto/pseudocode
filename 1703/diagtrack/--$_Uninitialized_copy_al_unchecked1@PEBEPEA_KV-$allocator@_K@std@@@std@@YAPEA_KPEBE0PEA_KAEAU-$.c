/*
 * XREFs of ??$_Uninitialized_copy_al_unchecked1@PEBEPEA_KV?$allocator@_K@std@@@std@@YAPEA_KPEBE0PEA_KAEAU?$_Wrap_alloc@V?$allocator@_K@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18006726C
 * Callers:
 *     ??0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@12@@Z @ 0x1800666CC (--0CTriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@PEAVCTriggerBuffer@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninitialized_copy_al_unchecked1<unsigned char const *,unsigned __int64 *,std::allocator<unsigned __int64>>(
        unsigned __int8 *a1,
        unsigned __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // r9

  try
  {
    v3 = 0LL;
    v4 = a2 - (_QWORD)a1;
    if ( (unsigned __int64)a1 > a2 )
      v4 = 0LL;
    if ( v4 )
    {
      do
      {
        if ( a3 )
          *a3 = *a1;
        ++a3;
        ++a1;
        ++v3;
      }
      while ( v3 != v4 );
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
