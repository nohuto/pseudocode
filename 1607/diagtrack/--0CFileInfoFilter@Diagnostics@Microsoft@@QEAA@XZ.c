/*
 * XREFs of ??0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E7C98
 * Callers:
 *     ??$make_shared@VCFileInfoFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCFileInfoFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800E1794 (--$make_shared@VCFileInfoFilter@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCFileInfoFilt.c)
 *     ??$make_shared@VCPicFileInfoFilter@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VCPicFileInfoFilter@Diagnostics@Microsoft@@@0@XZ @ 0x1800E1860 (--$make_shared@VCPicFileInfoFilter@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VCPicFileIn.c)
 * Callees:
 *     ??0IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E30FC (--0IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::CFileInfoFilter *__fastcall Microsoft::Diagnostics::CFileInfoFilter::CFileInfoFilter(
        Microsoft::Diagnostics::CFileInfoFilter *this)
{
  Microsoft::Diagnostics::CFileInfoFilter *result; // rax

  Microsoft::Diagnostics::IFilter::IFilter(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::CFileInfoFilter::`vftable';
  *((_QWORD *)this + 10) = 7LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_WORD *)this + 28) = 0;
  *((_QWORD *)this + 14) = 7LL;
  result = this;
  *((_QWORD *)this + 13) = 0LL;
  *((_WORD *)this + 44) = 0;
  *((_DWORD *)this + 30) = -1;
  *((_DWORD *)this + 31) = 0;
  return result;
}
