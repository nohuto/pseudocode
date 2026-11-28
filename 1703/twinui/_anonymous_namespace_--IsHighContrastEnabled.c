/*
 * XREFs of _anonymous_namespace_::IsHighContrastEnabled @ 0x180347B78
 * Callers:
 *     _anonymous_namespace_::GetBackgroundWindowColorInfo @ 0x180345E88 (_anonymous_namespace_--GetBackgroundWindowColorInfo.c)
 *     ?_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z @ 0x180361A28 (-_InitializeNotesBackgroundWindow@NotesManager@@AEAAJAEBUtagPOINT@@PEAPEAUHMONITOR__@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall anonymous_namespace_::IsHighContrastEnabled()
{
  tagHIGHCONTRASTW hc; // [rsp+20h] [rbp-18h] BYREF

  hc.cbSize = 16;
  *(_QWORD *)&hc.dwFlags = 0LL;
  HIDWORD(hc.lpszDefaultScheme) = 0;
  if ( SystemParametersInfoW(0x42u, 0x10u, &hc, 0) )
    return hc.dwFlags & 1;
  else
    return 0;
}
