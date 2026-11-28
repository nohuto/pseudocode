/*
 * XREFs of ??0ThrottleProducerInfo@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CA3F8
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180172F84 (-ThrottleNoisiestProducerAtTriggerBuffer@CTriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long_____::_Resize__lambda_08bd6436a61ad8169a105484d8b630ab___ @ 0x180069238 (std--vector_std--pair_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--all.c)
 */

Microsoft::Diagnostics::ThrottleProducerInfo *__fastcall Microsoft::Diagnostics::ThrottleProducerInfo::ThrottleProducerInfo(
        Microsoft::Diagnostics::ThrottleProducerInfo *this,
        __int64 a2,
        bool a3)
{
  __int64 *v4; // rcx

  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 7LL;
  *(_WORD *)this = 0;
  *((_BYTE *)this + 32) = 2;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 24;
  *((_DWORD *)this + 12) = 1;
  v4 = (__int64 *)((char *)this + 56);
  *v4 = 0LL;
  v4[1] = 0LL;
  v4[2] = 0LL;
  std::vector_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long__std::allocator_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____unsigned_long_____::_Resize__lambda_08bd6436a61ad8169a105484d8b630ab___(
    v4,
    a2,
    a3);
  *((_QWORD *)this + 10) = 0LL;
  return this;
}
