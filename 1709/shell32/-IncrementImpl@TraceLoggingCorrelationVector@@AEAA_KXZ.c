/*
 * XREFs of ?IncrementImpl@TraceLoggingCorrelationVector@@AEAA_KXZ @ 0x1800AC210
 * Callers:
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x1800AC0B0 (-Increment@TelemetryCorrelationVector@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall TraceLoggingCorrelationVector::IncrementImpl(TraceLoggingCorrelationVector *this)
{
  unsigned __int64 result; // rax
  unsigned __int64 v2; // rdx
  signed __int64 v3; // rdx

  while ( 1 )
  {
    result = _InterlockedExchangeAdd64((volatile signed __int64 *)this + 18, 0LL);
    if ( (unsigned int)result == 0x7FFFFFFFLL )
      break;
    v2 = HIDWORD(result);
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
      ++v2;
    }
    if ( v2 > *((_QWORD *)this + 19) )
      break;
    v3 = ((unsigned int)result + 1LL) | (v2 << 32);
    if ( result == _InterlockedCompareExchange64((volatile signed __int64 *)this + 18, v3, result) )
      return v3;
  }
  return result;
}
