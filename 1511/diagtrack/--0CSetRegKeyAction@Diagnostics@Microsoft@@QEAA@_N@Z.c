/*
 * XREFs of ??0CSetRegKeyAction@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800E9FE0
 * Callers:
 *     ??$make_shared@VCSetRegKeyAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCSetRegKeyAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DC530 (--$make_shared@VCSetRegKeyAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCSetRegKey.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::CSetRegKeyAction *__fastcall Microsoft::Diagnostics::CSetRegKeyAction::CSetRegKeyAction(
        Microsoft::Diagnostics::CSetRegKeyAction *this,
        char a2)
{
  Microsoft::Diagnostics::CSetRegKeyAction *result; // rax

  *((_BYTE *)this + 8) = a2;
  *((_DWORD *)this + 3) = 128;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 7LL;
  *((_WORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 13) = 7LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_WORD *)this + 40) = 0;
  *(_QWORD *)this = &Microsoft::Diagnostics::CSetRegKeyAction::`vftable';
  result = this;
  *((_BYTE *)this + 112) = 0;
  *((_QWORD *)this + 18) = 7LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_WORD *)this + 60) = 0;
  *((_QWORD *)this + 22) = 7LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_WORD *)this + 76) = 0;
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 48) = 0;
  *((_QWORD *)this + 25) = 0LL;
  *((_DWORD *)this + 52) = 0;
  return result;
}
