/*
 * XREFs of ?ToFlightIds@CFlightsInfo@@UEBAJPEAPEB_KPEAK@Z @ 0x180101760
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CFlightsInfo::ToFlightIds(CFlightsInfo *this, const unsigned __int64 **a2, unsigned int *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 && a3 )
  {
    *a3 = *((_DWORD *)this + 4);
    *a2 = (const unsigned __int64 *)*((_QWORD *)this + 3);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x26,
      (__int64)"base\\flighting\\clientapi\\lib\\cflightsinfo.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
