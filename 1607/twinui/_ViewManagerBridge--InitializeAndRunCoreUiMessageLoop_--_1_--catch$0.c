/*
 * XREFs of _ViewManagerBridge::InitializeAndRunCoreUiMessageLoop_::_1_::catch$0 @ 0x1801F9A11
 * Callers:
 *     <none>
 * Callees:
 *     ??1ResultException@wil@@UEAA@XZ @ 0x180038BAC (--1ResultException@wil@@UEAA@XZ.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1801A50EC (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall ViewManagerBridge::InitializeAndRunCoreUiMessageLoop_::_1_::catch_0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a2 + 320);
  *(_DWORD *)(v3 + 140) = *(_DWORD *)(a2 + 92);
  wil::details::SetEvent(*(wil::details **)(v3 + 120), (void *)a2);
  wil::ResultException::~ResultException((wil::ResultException *)(a2 + 64));
  return &loc_18024A1B6;
}
