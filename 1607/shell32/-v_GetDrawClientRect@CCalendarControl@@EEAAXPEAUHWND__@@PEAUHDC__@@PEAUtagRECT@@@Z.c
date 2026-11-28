/*
 * XREFs of ?v_GetDrawClientRect@CCalendarControl@@EEAAXPEAUHWND__@@PEAUHDC__@@PEAUtagRECT@@@Z @ 0x180269010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CCalendarControl::v_GetDrawClientRect(CCalendarControl *this, HWND a2, HDC a3, struct tagRECT *a4)
{
  if ( *((_DWORD *)this + 34) <= 1u )
    CPropertyControlBase::v_GetDrawClientRect(this, a2, a3, a4);
  else
    GetClientRect(a2, a4);
}
