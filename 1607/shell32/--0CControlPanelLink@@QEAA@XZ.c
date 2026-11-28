/*
 * XREFs of ??0CControlPanelLink@@QEAA@XZ @ 0x1801214B4
 * Callers:
 *     ?Create@CControlPanelLink@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z @ 0x18012137C (-Create@CControlPanelLink@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z.c)
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

CControlPanelLink *__fastcall CControlPanelLink::CControlPanelLink(CControlPanelLink *this)
{
  CControlPanelLink *result; // rax

  DirectUI::AccessibleButton::AccessibleButton(this);
  *((_DWORD *)this + 52) = 0;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *(_QWORD *)this = &CControlPanelLink::`vftable';
  memset_0((char *)this + 232, 0, 0x60uLL);
  *((_QWORD *)this + 41) = 0LL;
  *((_WORD *)this + 168) = 0;
  *((_DWORD *)this + 85) = -1;
  *((_DWORD *)this + 90) = 0;
  SetRect((LPRECT)((char *)this + 364), 0, 0, 0, 0);
  *((_QWORD *)this + 44) = 0LL;
  result = this;
  *((_BYTE *)this + 344) = 0;
  return result;
}
