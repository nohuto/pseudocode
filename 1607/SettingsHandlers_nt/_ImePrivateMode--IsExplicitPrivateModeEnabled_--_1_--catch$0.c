/*
 * XREFs of _ImePrivateMode::IsExplicitPrivateModeEnabled_::_1_::catch$0 @ 0x1802A5BBC
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18001982C (_CxxThrowException_0.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800C0E1C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800C230C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void __fastcall __noreturn ImePrivateMode::IsExplicitPrivateModeEnabled_::_1_::catch_0(wil *a1, __int64 a2)
{
  unsigned int v3; // eax

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0x20,
    (__int64)"windows\\feime\\win8\\ea-shared\\libraries\\privatemode\\privatemodehelper.cpp",
    (const char *)v3);
  throw;
}
