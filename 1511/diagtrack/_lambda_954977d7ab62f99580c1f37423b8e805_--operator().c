/*
 * XREFs of _lambda_954977d7ab62f99580c1f37423b8e805_::operator() @ 0x1800F2248
 * Callers:
 *     ?FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKPEAV?$function@$$A6AJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@5@@Z @ 0x1800F2CD8 (-FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@UValueTypePair@@V.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall lambda_954977d7ab62f99580c1f37423b8e805_::operator()(__int64 a1, int a2)
{
  unsigned int *v2; // r8
  unsigned int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(unsigned int **)a1;
  v3 = **(_DWORD **)a1;
  if ( v3 + a2 < v3 )
  {
    *v2 = -1;
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xB66,
      (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
      (const char *)0x80070216LL);
    return 2147942934LL;
  }
  else
  {
    *v2 = v3 + a2;
    if ( **(_DWORD **)a1 <= *(_DWORD *)(a1 + 8) )
      return 0LL;
    else
      return wil::details::in1diag3::Return_Win32PreRelease(
               retaddr,
               (void *)0xB69,
               (__int64)"base\\diagnosis\\diagtrack\\include\\Utils.h",
               (const char *)0x6F);
  }
}
