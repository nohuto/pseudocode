/*
 * XREFs of ??0CGetWNFStateAction@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800EB9F4
 * Callers:
 *     ??$make_shared@VCGetWNFStateAction@Diagnostics@Microsoft@@AEA_N@std@@YA?AV?$shared_ptr@VCGetWNFStateAction@Diagnostics@Microsoft@@@0@AEA_N@Z @ 0x1800DC278 (--$make_shared@VCGetWNFStateAction@Diagnostics@Microsoft@@AEA_N@std@@YA-AV-$shared_ptr@VCGetWNFS.c)
 * Callees:
 *     <none>
 */

Microsoft::Diagnostics::CGetWNFStateAction *__fastcall Microsoft::Diagnostics::CGetWNFStateAction::CGetWNFStateAction(
        Microsoft::Diagnostics::CGetWNFStateAction *this,
        char a2)
{
  Microsoft::Diagnostics::CGetWNFStateAction *result; // rax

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
  *(_QWORD *)this = &Microsoft::Diagnostics::CGetWNFStateAction::`vftable';
  result = this;
  *((_BYTE *)this + 112) = 0;
  *((_BYTE *)this + 120) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 24) = 7LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_WORD *)this + 84) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_QWORD *)this + 19) = 0LL;
  return result;
}
