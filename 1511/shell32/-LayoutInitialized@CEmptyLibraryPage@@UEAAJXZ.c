/*
 * XREFs of ?LayoutInitialized@CEmptyLibraryPage@@UEAAJXZ @ 0x180417B10
 * Callers:
 *     <none>
 * Callees:
 *     IUnknown_QueryCurrentItem @ 0x180069AB8 (IUnknown_QueryCurrentItem.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?LayoutInitialized@CBarrierPage@@UEAAJXZ @ 0x180417A30 (-LayoutInitialized@CBarrierPage@@UEAAJXZ.c)
 *     ShouldAllowLibraryEditing @ 0x1804E096C (ShouldAllowLibraryEditing.c)
 */

__int64 __fastcall CEmptyLibraryPage::LayoutInitialized(CEmptyLibraryPage *this)
{
  CDefView *v2; // rdx
  int v3; // esi
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rax
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  v3 = CBarrierPage::LayoutInitialized(this);
  if ( v3 >= 0 && (int)IUnknown_QueryCurrentItem(*((IUnknown **)this - 1), v2, &v7) >= 0 )
  {
    if ( !(unsigned int)ShouldAllowLibraryEditing(v7) )
    {
      v4 = StrToID(L"AddFolderButton");
      Descendent = DirectUI::Element::FindDescendent((CEmptyLibraryPage *)((char *)this - 216), v4);
      if ( Descendent )
        DirectUI::Element::SetEnabled(Descendent, 0);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v3;
}
