/*
 * XREFs of ??0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800E7C10
 * Callers:
 *     ??$make_shared@VCPicFileInfoFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCPicFileInfoFilter@Diagnostics@Microsoft@@@0@AEAVCPicFileInfoFilter@Diagnostics@Microsoft@@@Z @ 0x1800E5F84 (--$make_shared@VCPicFileInfoFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@VCPicF.c)
 *     ??$make_shared@VCFileInfoFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCFileInfoFilter@Diagnostics@Microsoft@@@0@AEAVCFileInfoFilter@Diagnostics@Microsoft@@@Z @ 0x1800E7B44 (--$make_shared@VCFileInfoFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@VCFileInf.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E30FC (--0IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CFileInfoFilter *__fastcall Microsoft::Diagnostics::CFileInfoFilter::CFileInfoFilter(
        Microsoft::Diagnostics::CFileInfoFilter *this,
        const struct Microsoft::Diagnostics::CFileInfoFilter *a2)
{
  Microsoft::Diagnostics::IFilter::IFilter(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::CFileInfoFilter::`vftable';
  std::wstring::wstring((__int64)this + 56, (_QWORD *)a2 + 7);
  std::wstring::wstring((__int64)this + 88, (_QWORD *)a2 + 11);
  *((_DWORD *)this + 30) = *((_DWORD *)a2 + 30);
  *((_DWORD *)this + 31) = *((_DWORD *)a2 + 31);
  return this;
}
