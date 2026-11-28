/*
 * XREFs of ??0CFileInfoFilter@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800DF954
 * Callers:
 *     ??$make_shared@VCFileInfoFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA?AV?$shared_ptr@VCFileInfoFilter@Diagnostics@Microsoft@@@0@AEAVCFileInfoFilter@Diagnostics@Microsoft@@@Z @ 0x1800DF870 (--$make_shared@VCFileInfoFilter@Diagnostics@Microsoft@@AEAV123@@std@@YA-AV-$shared_ptr@VCFileInf.c)
 * Callees:
 *     ??0IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x180035790 (--0IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::CFileInfoFilter *__fastcall Microsoft::Diagnostics::CFileInfoFilter::CFileInfoFilter(
        Microsoft::Diagnostics::CFileInfoFilter *this,
        const struct Microsoft::Diagnostics::CFileInfoFilter *a2)
{
  Microsoft::Diagnostics::IFilter::IFilter(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::CFileInfoFilter::`vftable';
  std::wstring::wstring((_QWORD *)this + 7, (_QWORD *)a2 + 7);
  std::wstring::wstring((_QWORD *)this + 11, (_QWORD *)a2 + 11);
  *((_DWORD *)this + 30) = *((_DWORD *)a2 + 30);
  *((_DWORD *)this + 31) = *((_DWORD *)a2 + 31);
  return this;
}
