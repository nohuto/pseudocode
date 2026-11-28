/*
 * XREFs of ?MillisecondsSinceLastNormalUpload@CETWTrigger@Diagnostics@Microsoft@@AEAA_KXZ @ 0x1800DCF18
 * Callers:
 *     ?RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAV?$CDynamicConfig@_K@23@@Z @ 0x1800474D0 (-RecordIdentifyingEventHeaderProperties@CETWTrigger@Diagnostics@Microsoft@@QEAAXPEBU_EVENT_RECOR.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::CETWTrigger::MillisecondsSinceLastNormalUpload(
        Microsoft::Diagnostics::CETWTrigger *this)
{
  Microsoft::Diagnostics::CAsimovUploader *v1; // r8
  _FILETIME v2; // rdx
  unsigned __int64 *v3; // roff
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rtt
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  SystemTimeAsFileTime = (_FILETIME)this;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v1 = xmmword_180176D10;
  v2 = SystemTimeAsFileTime;
  v3 = (unsigned __int64 *)((char *)xmmword_180176D10 + 6856);
  _m_prefetchw((char *)xmmword_180176D10 + 6856);
  v4 = *v3;
  do
  {
    v5 = v4;
    v4 = _InterlockedCompareExchange64((volatile signed __int64 *)v1 + 857, v4, v4);
  }
  while ( v5 != v4 );
  if ( *(_QWORD *)&v2 >= v4 )
    return (*(_QWORD *)&v2 - v4) / 0x2710;
  else
    return 0LL;
}
