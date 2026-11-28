/*
 * XREFs of ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x18008B130
 * Callers:
 *     ?OnNavigateAway@CProperTreeModuleInner@@UEAAJXZ @ 0x18008B210 (-OnNavigateAway@CProperTreeModuleInner@@UEAAJXZ.c)
 *     ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x18008B220 (-SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x180088F24 (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z @ 0x18008AE1C (-_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z.c)
 *     ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z @ 0x18008B6FC (-SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z.c)
 *     ?IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z @ 0x1800C2D0C (-IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProperTreeModuleInner::_SaveSettings(IPropertyBag **this)
{
  int PersistStream; // edi
  const struct tagSIZE *Extent; // rax
  CProperTreeHost *v5; // rcx
  struct IStream *v6; // [rsp+20h] [rbp-28h] BYREF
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
      v6 = 0LL;
      PersistStream = CElementWithSite::GetPersistStream(this, 2u, 1u, &v6);
      if ( PersistStream >= 0 )
      {
        v5 = (CProperTreeHost *)this[37];
        if ( v5 )
          CProperTreeHost::SetPropBag(v5, this[31]);
        PersistStream = IUnknown_SaveToStream(v6, 1, this[31]);
        ((void (__fastcall *)(struct IStream *))v6->lpVtbl->Release)(v6);
      }
    }
    DirectUI::Value::Release(v7);
  }
  return (unsigned int)PersistStream;
}
