/*
 * XREFs of ?IsWindowCloaked@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@@Z @ 0x18010A9D0
 * Callers:
 *     ?IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z @ 0x18010CC40 (-IsWindowCloaked@CGlobalRudeWindowManager@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z @ 0x18010CDA0 (-HandleWindowCreated@CGlobalRudeWindowManager@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall RudeWindowWin32Functions::IsWindowCloaked(RudeWindowWin32Functions *this, HWND a2)
{
  HRESULT WindowAttribute; // eax
  char v3; // cl
  int pvAttribute; // [rsp+40h] [rbp+18h] BYREF

  WindowAttribute = DwmGetWindowAttribute(a2, 0xEu, &pvAttribute, 4u);
  v3 = 0;
  if ( WindowAttribute >= 0 )
    return pvAttribute != 0;
  return v3;
}
