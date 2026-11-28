/*
 * XREFs of ?GetSite@CObjectWithSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007EC40
 * Callers:
 *     ?GetClientSite@CDefViewPersistHistory@@UEAAJPEAPEAUIOleClientSite@@@Z @ 0x1803B7930 (-GetClientSite@CDefViewPersistHistory@@UEAAJPEAPEAUIOleClientSite@@@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180020AB0 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIServiceProvider@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?QueryInterface@CSafeServiceSite@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007DFB0 (-QueryInterface@CSafeServiceSite@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CObjectWithSite::GetSite(CObjectWithSite *this, const struct _GUID *a2, void **a3)
{
  HRESULT (__fastcall ***v3)(CSafeServiceSite *, const struct _GUID *, void **); // rbx
  HRESULT (__fastcall *v4)(CSafeServiceSite *, const struct _GUID *, void **); // rdi

  *a3 = 0LL;
  v3 = (HRESULT (__fastcall ***)(CSafeServiceSite *, const struct _GUID *, void **))*((_QWORD *)this + 1);
  if ( !v3 )
    return -2147467259;
  v4 = **v3;
  if ( v4 == CSafeServiceSite::QueryInterface )
    return CSafeServiceSite::QueryInterface(*((CSafeServiceSite **)this + 1), a2, a3);
  if ( (char *)v4 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface();
  return v4(*((CSafeServiceSite **)this + 1), a2, a3);
}
