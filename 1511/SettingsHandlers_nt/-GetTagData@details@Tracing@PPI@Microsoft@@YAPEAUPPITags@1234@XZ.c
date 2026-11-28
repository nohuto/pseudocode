/*
 * XREFs of ?GetTagData@details@Tracing@PPI@Microsoft@@YAPEAUPPITags@1234@XZ @ 0x180172A38
 * Callers:
 *     ?LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Microsoft@@JPEBD11ZZ @ 0x180173548 (-LogFailureInternal@CSurfaceHubSettingsHandlersTelemetry@@SAXAEBW4FailureType@Tracing@PPI@Micros.c)
 * Callees:
 *     <none>
 */

struct Microsoft::PPI::Tracing::details::PPITags *__fastcall Microsoft::PPI::Tracing::details::GetTagData(
        Microsoft::PPI::Tracing::details *this)
{
  __int64 *v1; // rbx
  LPVOID Context; // [rsp+30h] [rbp+8h] BYREF

  if ( (`Microsoft::PPI::Tracing::details::GetTagData'::`2'::`local static guard' & 1) == 0 )
  {
    `Microsoft::PPI::Tracing::details::GetTagData'::`2'::DefaultTags = (__int64)MultiByteStr;
    `Microsoft::PPI::Tracing::details::GetTagData'::`2'::`local static guard' |= 1u;
    qword_1803A7608 = (__int64)MultiByteStr;
    qword_1803A7610 = (__int64)MultiByteStr;
  }
  v1 = &`Microsoft::PPI::Tracing::details::GetTagData'::`2'::DefaultTags;
  if ( InitOnceExecuteOnce(&InitOnce, Microsoft::PPI::Tracing::details::InitPPITags, 0LL, &Context) )
  {
    v1 = (__int64 *)Context;
    if ( Context )
    {
      if ( !*(_QWORD *)Context )
        *(_QWORD *)Context = MultiByteStr;
      if ( !v1[1] )
        v1[1] = (__int64)MultiByteStr;
      if ( !v1[2] )
        v1[2] = (__int64)MultiByteStr;
    }
  }
  return (struct Microsoft::PPI::Tracing::details::PPITags *)v1;
}
