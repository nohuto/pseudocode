/*
 * XREFs of _lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_::operator() @ 0x18012F8A0
 * Callers:
 *     ?FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKPEAV?$function@$$A6AJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@5@@Z @ 0x1801306A0 (-FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@UValueTypePair@@V.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_3a8a3614c7bd0c0d7206a0824ac6c9fd_::operator()(__int64 a1, int a2)
{
  unsigned int *v2; // r8
  unsigned int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(unsigned int **)a1;
  v3 = **(_DWORD **)a1;
  if ( v3 + a2 < v3 )
  {
    *v2 = -1;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF59,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x80070216LL);
    return 2147942934LL;
  }
  else
  {
    *v2 = v3 + a2;
    if ( **(_DWORD **)a1 <= *(_DWORD *)(a1 + 8) )
      return 0LL;
    else
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0xF5C,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
               (const char *)0x6F);
  }
}
