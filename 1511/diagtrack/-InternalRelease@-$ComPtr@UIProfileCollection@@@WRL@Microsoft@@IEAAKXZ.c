/*
 * XREFs of ?InternalRelease@?$ComPtr@UIProfileCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180086B64
 * Callers:
 *     ??1CTracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800085F4 (--1CTracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009438 (-CancelTracing@CTracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$ComPtr@UIProfileCollection@@@WRL@Microsoft@@QEAA@XZ @ 0x1800DA414 (--1-$ComPtr@UIProfileCollection@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800DA7F8 (-StartTracingImpl@CTracer@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_traits@G@std@@.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IProfileCollection>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
