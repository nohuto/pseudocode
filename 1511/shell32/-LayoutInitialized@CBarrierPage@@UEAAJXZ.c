/*
 * XREFs of ?LayoutInitialized@CBarrierPage@@UEAAJXZ @ 0x180417A30
 * Callers:
 *     ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ @ 0x180417B10 (-LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ.c)
 *     ?LayoutInitialized@COfflineMachinePage@@UEAAJXZ @ 0x180417BD0 (-LayoutInitialized@COfflineMachinePage@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z @ 0x1804185E0 (-_SetDetailsText@CBarrierPage@@AEAAXPEBG@Z.c)
 *     ?_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z @ 0x18041867C (-_SetElementText@CBarrierPage@@IEAAXPEAVElement@DirectUI@@HPEBG@Z.c)
 */

__int64 __fastcall CBarrierPage::LayoutInitialized(CBarrierPage *this)
{
  const unsigned __int16 *v1; // r14
  DirectUI::Element *v2; // rdi
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rbp
  int v6; // eax
  CBarrierPage *v7; // rcx

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 3);
  v2 = (CBarrierPage *)((char *)this - 216);
  v4 = StrToID(L"instruction");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  if ( Descendent )
  {
    v6 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v2 + 360LL))(v2);
    CBarrierPage::_SetElementText(v7, Descendent, v6, v1);
  }
  CBarrierPage::_SetDetailsText(v2, *((const unsigned __int16 **)this + 3));
  (*(void (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)v2 + 384LL))(v2, *((_QWORD *)this + 3));
  (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v2 + 376LL))(v2);
  return 0LL;
}
