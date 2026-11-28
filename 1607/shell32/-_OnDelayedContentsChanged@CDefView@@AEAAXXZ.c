/*
 * XREFs of ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x1800B87E4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B7160 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x1800B890C (-_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18002DCF0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800B9750 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x1800B9950 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 */

void __fastcall CDefView::_OnDelayedContentsChanged(CDefView *this)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  const EVENT_DESCRIPTOR *v4; // rdx

  SafeRelease<IShellItemArray>((__int64 *)this + 131);
  SafeRelease<IShellItemArray>((__int64 *)this + 132);
  ++*((_DWORD *)this + 227);
  if ( (*((_BYTE *)this + 804) & 1) != 0 )
    IUnknown_Exec(*((_QWORD *)this + 69), &CGID_Explorer, 73LL, 0LL, 0LL, 0LL);
  v2 = *((_DWORD *)this + 201) & 1;
  v3 = (*((_DWORD *)this + 201) & 1) != 0 ? 0xFFFFFFF6 : 0;
  if ( (_DWORD)v2 )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_5;
    v4 = (const EVENT_DESCRIPTOR *)&Shell32_DefView_FireContentsChanged_Info;
  }
  else
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_5;
    v4 = (const EVENT_DESCRIPTOR *)&Shell32_DefView_FireFolderChanged_Info;
  }
  TemplateEventDescriptor(v2, v4);
LABEL_5:
  CDefView::_FireEvent(this, v3 + 217, 0LL);
  if ( (*((_BYTE *)this + 804) & 2) != 0 )
  {
    CDefView::_FireEvent(this, 220, 0LL);
    CDefView::_OnStateChange(this, 2u);
  }
  if ( !*((_DWORD *)this + 316) && *((_DWORD *)this + 319) && (*((_BYTE *)this + 804) & 1) != 0 )
    ++*((_DWORD *)this + 228);
  *((_DWORD *)this + 201) = 0;
  *((_DWORD *)this + 200) |= 0x800000u;
  TrackOperation((IUnknown *)this, (__int64)L"ContentsChanged", 1u, 1u);
}
