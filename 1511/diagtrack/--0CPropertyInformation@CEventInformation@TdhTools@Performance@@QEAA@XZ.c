/*
 * XREFs of ??0CPropertyInformation@CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x180087CA0
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18006ED90 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 * Callees:
 *     <none>
 */

Performance::TdhTools::CEventInformation::CPropertyInformation *__fastcall Performance::TdhTools::CEventInformation::CPropertyInformation::CPropertyInformation(
        Performance::TdhTools::CEventInformation::CPropertyInformation *this)
{
  Performance::TdhTools::CEventInformation::CPropertyInformation *result; // rax

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  result = this;
  *((_QWORD *)this + 7) = 0LL;
  return result;
}
