/*
 * XREFs of ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x1800A0168
 * Callers:
 *     ?OnNavigateAway@CProperTreeModuleInner@@UEAAJXZ @ 0x1800A0270 (-OnNavigateAway@CProperTreeModuleInner@@UEAAJXZ.c)
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800A0290 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x18009DD3C (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z @ 0x18009FE94 (-_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z.c)
 *     ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z @ 0x1800A0660 (-SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z.c)
 *     IUnknown_SaveToStream @ 0x1800DD360 (IUnknown_SaveToStream.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeModuleInner::_SaveSettings(IPropertyBag **this)
{
  int PersistStream; // esi
  const struct tagSIZE *Extent; // rax
  CProperTreeHost *v5; // rcx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-28h] BYREF
  struct DirectUI::Value *v7; // [rsp+28h] [rbp-20h] BYREF
  INT value; // [rsp+30h] [rbp-18h] BYREF

  PersistStream = 0;
  if ( this[31] )
  {
    Extent = DirectUI::Element::GetExtent((DirectUI::Element *)this, &v7);
    if ( Extent->cx && Extent->cy )
    {
      if ( CProperTreeModuleInner::_GetExpandoSize((CProperTreeModuleInner *)this, &value) >= 0 )
        PSPropertyBag_WriteInt(this[31], L"NavPane_ExpandoPrevSize", value);
      *(_QWORD *)SecuritySet = 0LL;
      PersistStream = CElementWithSite::GetPersistStream(this, 2u, 1u, (struct IStream **)SecuritySet);
      if ( PersistStream >= 0 )
      {
        v5 = (CProperTreeHost *)this[37];
        if ( v5 )
          CProperTreeHost::SetPropBag(v5, this[31]);
        PersistStream = IUnknown_SaveToStream(*(_QWORD *)SecuritySet, 1LL, this[31]);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
    }
    DirectUI::Value::Release(v7);
  }
  return (unsigned int)PersistStream;
}
