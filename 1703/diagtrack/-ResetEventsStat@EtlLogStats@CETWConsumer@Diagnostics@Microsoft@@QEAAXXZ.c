/*
 * XREFs of ?ResetEventsStat@EtlLogStats@CETWConsumer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006965C
 * Callers:
 *     ?ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180041A00 (-ProcessSingleETLFile@CETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G.c)
 * Callees:
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::CETWConsumer::EtlLogStats::ResetEventsStat(
        Microsoft::Diagnostics::CETWConsumer::EtlLogStats *this)
{
  __int64 v1; // rax
  __int64 i; // rdx

  *(_QWORD *)this = 0LL;
  v1 = *((_QWORD *)this + 7);
  for ( i = *((_QWORD *)this + 6); i != v1; i += 20LL )
  {
    *(_OWORD *)i = 0uLL;
    *(_DWORD *)(i + 16) = 0;
  }
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 2) = GetTickCount64();
}
