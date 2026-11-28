/*
 * XREFs of ??_ECUsageAnalyzer@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18008FC00
 * Callers:
 *     ??_ECUsageAnalyzer@Diagnostics@Microsoft@@WMA@EAAPEAXI@Z @ 0x180052C00 (--_ECUsageAnalyzer@Diagnostics@Microsoft@@WMA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180050D28 (--3@YAXPEAX_K@Z.c)
 *     ??1CUsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008F6C4 (--1CUsageAnalyzer@Diagnostics@Microsoft@@UEAA@XZ.c)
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
