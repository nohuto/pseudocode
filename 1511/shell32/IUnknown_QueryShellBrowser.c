/*
 * XREFs of IUnknown_QueryShellBrowser @ 0x18006A010
 * Callers:
 *     IUnknown_QueryCurrentItem @ 0x180069AB8 (IUnknown_QueryCurrentItem.c)
 *     IUnknown_QueryCurrentView @ 0x18006B004 (IUnknown_QueryCurrentView.c)
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x180263C80 (-OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1804D4810 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     IUnknown_QueryServiceObject @ 0x1800DB9D0 (IUnknown_QueryServiceObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall IUnknown_QueryShellBrowser(IUnknown *punk, IID *riid, void **ppvOut)
{
  HRESULT ServiceObject; // esi
  IUnknown *punka; // [rsp+50h] [rbp+8h] BYREF
  void *ppvOuta; // [rsp+60h] [rbp+18h] BYREF

  *ppvOut = 0LL;
  ServiceObject = -2147467259;
  if ( punk )
  {
    if ( IUnknown_QueryService(
           punk,
           (const GUID *const)&SID_SExplorerFrame,
           &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
           &ppvOuta) < 0 )
    {
      ServiceObject = IUnknown_QueryServiceObject(
                        (_DWORD)punk,
                        (unsigned int)&IID_ICommDlgBrowser,
                        (unsigned int)&IID_IShellItemBrowser,
                        (_DWORD)riid,
                        (__int64)ppvOut);
      if ( ServiceObject < 0 )
        return (unsigned int)IUnknown_QueryService(punk, (const GUID *const)&SID_STopLevelBrowser, riid, ppvOut);
    }
    else
    {
      ServiceObject = (*(__int64 (__fastcall **)(void *, GUID *, IUnknown **))(*(_QWORD *)ppvOuta + 104LL))(
                        ppvOuta,
                        &GUID_00020400_0000_0000_c000_000000000046,
                        &punka);
      if ( ServiceObject >= 0 )
      {
        ServiceObject = IUnknown_QueryService(punka, &IID_IShellBrowser, riid, ppvOut);
        ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOuta + 16LL))(ppvOuta);
    }
  }
  return (unsigned int)ServiceObject;
}
