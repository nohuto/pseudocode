/*
 * XREFs of ??_GCChangeRegistration@@QEAAPEAXI@Z @ 0x18001A268
 * Callers:
 *     ?s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001A18C (-s_SendRogueRegistration@CChangeRouterProxy@@CAKPEAUHWND__@@IKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18001A294 (-Create@CChangeRegistration@@SAPEAV1@PEAUHWND__@@IKKKJHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHChangeNotifyRegister @ 0x180051340 (SHChangeNotifyRegister.c)
 *     ?s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z @ 0x1800ABD00 (-s_MessageCallback@CChangeRouterProxy@@CAXPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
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
