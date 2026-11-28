/*
 * XREFs of _Microsoft::Diagnostics::CGetProcessDumpActionDef::GetServiceProcessId_::_1_::catch$64 @ 0x18017FEFC
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800CF37C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall Microsoft::Diagnostics::CGetProcessDumpActionDef::GetServiceProcessId_::_1_::catch_64(
        wil *a1,
        __int64 a2)
{
  int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 48) = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      *(wil::details::in1diag3 **)(a2 + 184),
      (void *)0x20E,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getprocessdumpaction.cpp",
      (const char *)(unsigned int)v3);
  return &loc_18017FEAC;
}
