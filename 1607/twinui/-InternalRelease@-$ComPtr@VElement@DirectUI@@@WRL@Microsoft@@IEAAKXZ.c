/*
 * XREFs of ?InternalRelease@?$ComPtr@VElement@DirectUI@@@WRL@Microsoft@@IEAAKXZ @ 0x1804BE45C
 * Callers:
 *     ?_CreateDialog@EDPNotificationHost@@AEAAJPEBGW4EDP_POLICY_RESULT@@0@Z @ 0x1804BE9E8 (-_CreateDialog@EDPNotificationHost@@AEAAJPEBGW4EDP_POLICY_RESULT@@0@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<DirectUI::Element>::InternalRelease(DirectUI::Element **a1)
{
  DirectUI::Element *v1; // rdx
  unsigned int result; // eax

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    return DirectUI::Element::Release(v1);
  }
  return result;
}
