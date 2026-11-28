/*
 * XREFs of _lambda_358cca3038764917a29d37a81447432c_::operator() @ 0x18019AB88
 * Callers:
 *     ?FillBinaryBlobFromValueTypePairs@General@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKPEAV?$function@$$A6AJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@6@@Z @ 0x18019AD5C (-FillBinaryBlobFromValueTypePairs@General@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@UValueTyp.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_358cca3038764917a29d37a81447432c_::operator()(__int64 a1, int a2)
{
  int v2; // eax
  unsigned int v3; // r8d
  unsigned int v4; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = -1;
  v3 = **(_DWORD **)a1;
  v4 = v3 + a2;
  if ( v4 >= v3 )
    v2 = v4;
  **(_DWORD **)a1 = v2;
  if ( v4 >= v3 )
  {
    if ( **(_DWORD **)a1 <= *(_DWORD *)(a1 + 8) )
      return 0LL;
    else
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x153,
               (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
               (const char *)0x6F);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x150,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      (const char *)0x80070216LL);
    return 2147942934LL;
  }
}
