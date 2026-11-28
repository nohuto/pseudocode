/*
 * XREFs of ??0CRegistryKeyFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E8A38
 * Callers:
 *     ??$make_shared@VCRegistryKeyFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCRegistryKeyFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800E1934 (--$make_shared@VCRegistryKeyFilter@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCRegistryK.c)
 * Callees:
 *     ??0IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E30FC (--0IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CRegistryKeyFilter *__fastcall Microsoft::Diagnostics::CRegistryKeyFilter::CRegistryKeyFilter(
        Microsoft::Diagnostics::CRegistryKeyFilter *this)
{
  Microsoft::Diagnostics::CRegistryKeyFilter *result; // rax

  Microsoft::Diagnostics::IFilter::IFilter(this);
  *((_QWORD *)this + 7) = -2147483646LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::CRegistryKeyFilter::`vftable';
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 7LL;
  *((_WORD *)this + 32) = 0;
  *((_QWORD *)this + 15) = 7LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_WORD *)this + 48) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 20) = 7LL;
  result = this;
  *((_QWORD *)this + 19) = 0LL;
  *((_WORD *)this + 68) = 0;
  return result;
}
