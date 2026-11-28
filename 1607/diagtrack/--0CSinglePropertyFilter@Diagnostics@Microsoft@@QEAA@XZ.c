/*
 * XREFs of ??0CSinglePropertyFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EB414
 * Callers:
 *     ??$make_shared@VCSinglePropertyFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCSinglePropertyFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800E1AF0 (--$make_shared@VCSinglePropertyFilter@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCSingle.c)
 * Callees:
 *     ??0IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E30FC (--0IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CSinglePropertyFilter *__fastcall Microsoft::Diagnostics::CSinglePropertyFilter::CSinglePropertyFilter(
        Microsoft::Diagnostics::CSinglePropertyFilter *this)
{
  Microsoft::Diagnostics::CSinglePropertyFilter *result; // rax

  Microsoft::Diagnostics::IFilter::IFilter(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::CSinglePropertyFilter::`vftable';
  *((_WORD *)this + 28) = 0;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 7LL;
  *((_WORD *)this + 32) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 19) = 7LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_WORD *)this + 64) = 0;
  *((_DWORD *)this + 40) = 0;
  *((_QWORD *)this + 24) = 7LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_WORD *)this + 84) = 0;
  *((_DWORD *)this + 50) = 0;
  *((_QWORD *)this + 29) = 7LL;
  result = this;
  *((_QWORD *)this + 28) = 0LL;
  *((_WORD *)this + 104) = 0;
  return result;
}
