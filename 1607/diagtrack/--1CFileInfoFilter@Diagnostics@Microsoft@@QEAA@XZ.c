/*
 * XREFs of ??1CFileInfoFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800E1D28
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VCFileInfoFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800E23F0 (-_Destroy@-$_Ref_count_obj@VCFileInfoFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::CFileInfoFilter::~CFileInfoFilter(
        Microsoft::Diagnostics::CFileInfoFilter *this)
{
  std::wstring::_Tidy((_QWORD *)this + 11, 1, 0LL);
  std::wstring::_Tidy((_QWORD *)this + 7, 1, 0LL);
  Microsoft::Diagnostics::IFilter::~IFilter(this);
}
