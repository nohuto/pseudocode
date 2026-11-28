/*
 * XREFs of ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x180021768
 * Callers:
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x180039934 (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800103E4 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z @ 0x180020010 (-GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18002185C (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CPCSettingsEnum::RunQuery(CPCSettingsEnum *this, IUnknown *a2)
{
  int PCSettingsResultsShape; // ebx
  struct IResultShape *v6; // [rsp+40h] [rbp-28h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v6);
  PCSettingsResultsShape = GetPCSettingsResultsShape(&v6);
  if ( PCSettingsResultsShape >= 0 )
  {
    IUnknown_SetSite(a2, *((IUnknown **)this + 4));
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)this + 9);
    PCSettingsResultsShape = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, struct IResultShape *, _QWORD, const PROPERTYKEY *, GUID *, char *))a2->lpVtbl[1].QueryInterface)(
                               a2,
                               0LL,
                               0LL,
                               v6,
                               0LL,
                               &PKEY_Null,
                               &GUID_39651294_8f5c_452a_9dcb_75ea630399e4,
                               (char *)this + 72);
    IUnknown_SetSite(a2, 0LL);
    if ( PCSettingsResultsShape >= 0 )
    {
      *((_DWORD *)this + 12) = GetTickCount();
      PCSettingsResultsShape = CPCSettingsEnum::_EnsureCollection(this);
    }
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v6);
  return (unsigned int)PCSettingsResultsShape;
}
