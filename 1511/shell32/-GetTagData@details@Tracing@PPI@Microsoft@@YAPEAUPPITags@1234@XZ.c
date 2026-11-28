/*
 * XREFs of ?GetTagData@details@Tracing@PPI@Microsoft@@YAPEAUPPITags@1234@XZ @ 0x180568294
 * Callers:
 *     ?LogMessageInternal@CSurfaceHubSettingsTelemetry@@SAXAEBGPEBD1ZZ @ 0x1805689B0 (-LogMessageInternal@CSurfaceHubSettingsTelemetry@@SAXAEBGPEBD1ZZ.c)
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
    `Microsoft::PPI::Tracing::details::GetTagData'::`2'::`local static guard' |= 1u;
    `Microsoft::PPI::Tracing::details::GetTagData'::`2'::DefaultTags = (__int64)byte_18061876A;
    qword_18070FCF8 = (__int64)byte_18061876A;
    qword_18070FD00 = (__int64)byte_18061876A;
  }
  v1 = &`Microsoft::PPI::Tracing::details::GetTagData'::`2'::DefaultTags;
  if ( InitOnceExecuteOnce(&stru_18070F928, Microsoft::PPI::Tracing::details::InitPPITags, 0LL, &Context) )
  {
    v1 = (__int64 *)Context;
    if ( Context )
    {
      if ( !*(_QWORD *)Context )
        *(_QWORD *)Context = byte_18061876A;
      if ( !v1[1] )
        v1[1] = (__int64)byte_18061876A;
      if ( !v1[2] )
        v1[2] = (__int64)byte_18061876A;
    }
  }
  return (struct Microsoft::PPI::Tracing::details::PPITags *)v1;
}
