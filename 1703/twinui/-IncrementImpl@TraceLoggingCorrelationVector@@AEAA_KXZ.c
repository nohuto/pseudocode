/*
 * XREFs of ?IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ @ 0x18026CDB4
 * Callers:
 *     ?IncrementCorrelationVector@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBD@Z @ 0x18026CD0C (-IncrementCorrelationVector@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@P.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TraceLoggingCorrelationVector::IncrementImpl(TraceLoggingCorrelationVector *this)
{
  unsigned __int64 v1; // rdx
  signed __int64 v2; // rdx
  unsigned __int64 result; // rax

  while ( 1 )
  {
    result = _InterlockedExchangeAdd64((volatile signed __int64 *)&this->m_CurrentIdAndSize, 0LL);
    v1 = HIDWORD(result);
    if ( (unsigned int)result == 0x7FFFFFFFLL )
      break;
    if ( (unsigned int)result == 9LL
      || (unsigned int)result == 99LL
      || (unsigned int)result == 999LL
      || (unsigned int)result == 9999LL
      || (unsigned int)result == 99999LL
      || (unsigned int)result == 999999LL
      || (unsigned int)result == 9999999LL
      || (unsigned int)result == 99999999LL
      || (unsigned int)result == 999999999LL )
    {
      ++v1;
    }
    if ( v1 > this->m_MaxCvLength )
      break;
    v2 = ((unsigned int)result + 1LL) | (v1 << 32);
    if ( result == _InterlockedCompareExchange64((volatile signed __int64 *)&this->m_CurrentIdAndSize, v2, result) )
      return v2;
  }
  return result;
}
