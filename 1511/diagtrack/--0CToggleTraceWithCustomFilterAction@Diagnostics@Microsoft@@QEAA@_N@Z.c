/*
 * XREFs of ??0CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800F2144
 * Callers:
 *     ??$make_shared@VCToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DC954 (--$make_shared@VCToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shar.c)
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
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 7LL;
  *((_WORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 13) = 7LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_WORD *)this + 40) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::`vftable';
  result = this;
  *((_BYTE *)this + 112) = 0;
  *((_DWORD *)this + 34) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *(GUID *)((char *)this + 120) = GUID_NULL;
  *((_WORD *)this + 76) = 0;
  *((_QWORD *)this + 23) = 7LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_WORD *)this + 80) = 0;
  *((_QWORD *)this + 27) = 7LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_WORD *)this + 96) = 0;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_BYTE *)this + 248) = 0;
  return result;
}
