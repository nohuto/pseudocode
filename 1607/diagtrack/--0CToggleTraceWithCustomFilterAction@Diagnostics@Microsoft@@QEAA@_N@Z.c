/*
 * XREFs of ??0CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x18012F788
 * Callers:
 *     ??$make_shared@VCToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800E0000 (--$make_shared@VCToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shar.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *__fastcall Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::CToggleTraceWithCustomFilterAction(
        Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *this,
        char a2)
{
  Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction *result; // rax

  *((_BYTE *)this + 8) = a2;
  *((_DWORD *)this + 3) = 64;
  *(_QWORD *)this = &Microsoft::Diagnostics::IAction::`vftable';
  *((GUID *)this + 1) = GUID_NULL;
  *((_QWORD *)this + 7) = 7LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_WORD *)this + 16) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::`vftable';
  result = this;
  *((_BYTE *)this + 64) = 0;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_DWORD *)this + 26) = 0;
  *((GUID *)this + 5) = GUID_NULL;
  *((_WORD *)this + 54) = 0;
  *((_BYTE *)this + 110) = 0;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 18) = 7LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_WORD *)this + 60) = 0;
  *((_QWORD *)this + 22) = 7LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_WORD *)this + 76) = 0;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  return result;
}
