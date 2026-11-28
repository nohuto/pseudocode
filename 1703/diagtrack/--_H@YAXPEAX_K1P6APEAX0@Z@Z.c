/*
 * XREFs of ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x180054640
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800537CC (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     ??0CPropertyInformation@CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x180053100 (--0CPropertyInformation@CEventInformation@TdhTools@Performance@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall `vector constructor iterator'(
        Performance::TdhTools::CEventInformation::CPropertyInformation *this,
        __int64 a2,
        __int64 a3,
        Performance::TdhTools::CEventInformation::CPropertyInformation *(__fastcall *a4)(Performance::TdhTools::CEventInformation::CPropertyInformation *this))
{
  __int64 v5; // rdi

  if ( a3 )
  {
    v5 = a3;
    do
    {
      --v5;
      if ( a4 == Performance::TdhTools::CEventInformation::CPropertyInformation::CPropertyInformation )
        Performance::TdhTools::CEventInformation::CPropertyInformation::CPropertyInformation(this);
      else
        a4(this);
      this = (Performance::TdhTools::CEventInformation::CPropertyInformation *)((char *)this + a2);
    }
    while ( v5 );
  }
}
