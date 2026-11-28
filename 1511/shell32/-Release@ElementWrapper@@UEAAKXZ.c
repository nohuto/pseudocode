/*
 * XREFs of ?Release@ElementWrapper@@UEAAKXZ @ 0x18011A200
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x18009C950 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 *     ?SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z @ 0x18009DB10 (-SetInnerObject@CFrameModule@@UEAAJPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800A8ED8 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A8F70 (-_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z @ 0x18011A114 (-CreateWrapperForElement@@YAJPEAVElement@DirectUI@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall ElementWrapper::Release(ElementWrapper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &ElementWrapper::`vftable';
    DirectUI::Element::DestroyAll(*((DirectUI::Element **)this + 2), 0);
    DirectUI::Element::Destroy(*((DirectUI::Element **)this + 2), 0);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
