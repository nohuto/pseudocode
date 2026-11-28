/*
 * XREFs of ?ActivateInstance@CBrokeredLauncher@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801C5C90
 * Callers:
 *     <none>
 * Callees:
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1801AD0A0 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::ActivateInstance(CBrokeredLauncher *this, IInspectable **ppInspectable)
{
  *ppInspectable = 0LL;
  OriginateErrorWithResourceString(0x80004001, (HINSTANCE)&CLSID_OpenControlPanel, 0x2CEEu);
  return 2147500033LL;
}
