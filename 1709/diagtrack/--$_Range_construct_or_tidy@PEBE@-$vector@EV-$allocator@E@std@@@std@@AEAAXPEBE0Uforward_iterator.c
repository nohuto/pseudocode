/*
 * XREFs of ??$_Range_construct_or_tidy@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x18003E5FC
 * Callers:
 *     ?DeserializeUploadData@RingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAW4StorageBufferType@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@6@AEAV?$vector@EV?$allocator@E@std@@@6@AEAK@Z @ 0x180040144 (-DeserializeUploadData@RingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAW4StorageBufferType@@AE.c)
 *     ??0Property@NetSetup2@@QEAA@AEBU_NETSETUPPROPERTY@@@Z @ 0x180179D34 (--0Property@NetSetup2@@QEAA@AEBU_NETSETUPPROPERTY@@@Z.c)
 *     ??0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@PEAVTriggerBuffer@12@@Z @ 0x18017F344 (--0TriggerBufferMonitor@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@PEAVTriggerBuffer@12@.c)
 * Callees:
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@AEAA_N_K@Z @ 0x1800428E4 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@AEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned char>::_Range_construct_or_tidy<unsigned char const *>(
        __int64 a1,
        const void *a2,
        __int64 a3)
{
  size_t v5; // rdi
  __int64 result; // rax
  char *v7; // rbx

  v5 = a3 - (_QWORD)a2;
  result = std::vector<unsigned char>::_Buy(a1, a3 - (_QWORD)a2);
  if ( (_BYTE)result )
  {
    try
    {
      v7 = *(char **)a1;
      memmove(*(void **)a1, a2, v5);
      result = (__int64)&v7[v5];
      *(_QWORD *)(a1 + 8) = &v7[v5];
    }
    catch ( ... )
    {
      std::vector<enum StorageBufferType>::_Tidy(a1);
      throw;
    }
  }
  return result;
}
