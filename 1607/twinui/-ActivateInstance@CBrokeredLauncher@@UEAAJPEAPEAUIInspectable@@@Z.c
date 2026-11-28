/*
 * XREFs of ?ActivateInstance@CBrokeredLauncher@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1802CD2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1802B3C24 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::ActivateInstance(CBrokeredLauncher *this, struct IInspectable **a2)
{
  *a2 = 0LL;
  OriginateErrorWithResourceString(0x80004001, (HINSTANCE)&_ImageBase, 0x2CEEu);
  return 2147500033LL;
}
