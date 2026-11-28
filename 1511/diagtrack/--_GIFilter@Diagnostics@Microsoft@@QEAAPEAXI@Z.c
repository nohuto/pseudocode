/*
 * XREFs of ??_GIFilter@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800B96B0
 * Callers:
 *     ?_Destroy@?$_Ref_count@VIFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800B97B0 (-_Destroy@-$_Ref_count@VIFilter@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     ??1IFilter@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B8AC (--1IFilter@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::IFilter *__fastcall Microsoft::Diagnostics::IFilter::`scalar deleting destructor'(
        Microsoft::Diagnostics::IFilter *this)
{
  Microsoft::Diagnostics::IFilter::~IFilter(this);
  operator delete(this);
  return this;
}
