/*
 * XREFs of ?ActivateInstance@CBrokeredLauncher@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801A37E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x18018BE40 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 */

__int64 __fastcall CBrokeredLauncher::ActivateInstance(CBrokeredLauncher *this, IInspectable **ppInspectable)
{
  *ppInspectable = 0LL;
  OriginateErrorWithResourceString(0x80004001, (HINSTANCE)&LInf, 0x2CEEu);
  return 2147500033LL;
}
