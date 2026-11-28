/*
 * XREFs of ??_ECUsageAnalyzer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800DE890
 * Callers:
 *     ??_ECUsageAnalyzer@Diagnostics@Microsoft@@WIA@EAAPEAXI@Z @ 0x180088F50 (--_ECUsageAnalyzer@Diagnostics@Microsoft@@WIA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800DE138 (--1CUsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::CUsageAnalyzer *__fastcall Microsoft::Diagnostics::CUsageAnalyzer::`vector deleting destructor'(
        Microsoft::Diagnostics::CUsageAnalyzer *this,
        char a2)
{
  Microsoft::Diagnostics::CUsageAnalyzer::~CUsageAnalyzer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
