/*
 * XREFs of ?IsWindowCloaked@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x180052B30
 * Callers:
 *     ?HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18002E45C (-HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 *     ?IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z @ 0x1800DEA78 (-IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall RudeWindowWin32Functions::IsWindowCloaked(RudeWindowWin32Functions *this, HWND hwnd)
{
  HRESULT WindowAttribute; // eax
  char v3; // cl
  unsigned int cloakState; // [rsp+40h] [rbp+18h] BYREF

  WindowAttribute = DwmGetWindowAttribute(hwnd, 0xEu, &cloakState, 4u);
  v3 = 0;
  if ( WindowAttribute >= 0 )
    return cloakState != 0;
  return v3;
}
