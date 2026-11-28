/*
 * XREFs of ?RunQuery@CPCSettingsEnum@@QEAAJPEAUIItemCollectionFactory@@@Z @ 0x18000AB2C
 * Callers:
 *     ?_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUISearchFolderItemFactory@@PEAPEAUIEnumIDList@@@Z @ 0x18001FDD0 (-_RunQueryAndGetEnumIDList@CPCSettingsFolder@@AEAAJW4SCOPE_ITEM_FLAGS@@_NW4Type@PCSetting@@PEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z @ 0x1800096E0 (-GetPCSettingsResultsShape@@YAJPEAPEAUIResultShape@@@Z.c)
 *     ?_EnsureCollection@CPCSettingsEnum@@AEAAJXZ @ 0x18000AC1C (-_EnsureCollection@CPCSettingsEnum@@AEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPCSettingsEnum::RunQuery(CPCSettingsEnum *this, IUnknown *a2)
{
  int PCSettingsResultsShape; // ebx
  struct IResultShape *v6; // [rsp+50h] [rbp-18h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v6);
  PCSettingsResultsShape = GetPCSettingsResultsShape(&v6);
  if ( PCSettingsResultsShape >= 0 )
  {
    IUnknown_SetSite(a2, *((IUnknown **)this + 4));
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 9);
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
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v6);
  return (unsigned int)PCSettingsResultsShape;
}
