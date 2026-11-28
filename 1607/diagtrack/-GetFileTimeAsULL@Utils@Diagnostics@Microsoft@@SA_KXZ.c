/*
 * XREFs of ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180084998
 * Callers:
 *     ?CreateTempDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800DC274 (-CreateTempDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_t.c)
 * Callees:
 *     <none>
 */

_FILETIME Microsoft::Diagnostics::Utils::GetFileTimeAsULL(void)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  return SystemTimeAsFileTime;
}
