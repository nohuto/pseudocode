/*
 * XREFs of ?ResetEventsStat@EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18012682C
 * Callers:
 *     ?ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012560C (-ProcessSingleETLFile@ETWConsumer@Diagnostics@Microsoft@@AEAAJV-$basic_string@GU-$char_traits@G@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::ETWConsumer::EtlLogStats::ResetEventsStat(
        Microsoft::Diagnostics::ETWConsumer::EtlLogStats *this)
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
