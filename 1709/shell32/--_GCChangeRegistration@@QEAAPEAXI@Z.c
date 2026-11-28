/*
 * XREFs of ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x18001786C
 * Callers:
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180017790 (-s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180017898 (-Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x18002EFC0 (-s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z.c)
 *     ?_SendRegistration@CChangeRouterProxy@@AEAAHKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002F4C8 (-_SendRegistration@CChangeRouterProxy@@AEAAHKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

CChangeRegistration *__fastcall CChangeRegistration::`scalar deleting destructor'(CChangeRegistration *this)
{
  void *v2; // rcx

  v2 = *(void **)this;
  if ( v2 )
    SHFreeShared(v2, *((_DWORD *)this + 2));
  CZeroInitNew::operator delete(this);
  return this;
}
