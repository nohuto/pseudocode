/*
 * XREFs of ?IUnknown_QueryShellBrowser@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180097234
 * Callers:
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800970E0 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18010A80C (-IUnknown_QueryCurrentItem@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x1802C2FF0 (-OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Execute@CExecuteOpenSearchDescription@@UEAAJXZ @ 0x1804D7740 (-Execute@CExecuteOpenSearchDescription@@UEAAJXZ.c)
 * Callees:
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18010D014 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_QueryShellBrowser(IUnknown *punk, IID *riid, void **ppvOut)
{
  HRESULT ServiceObject; // ebx
  IUnknown *punka; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOuta; // [rsp+38h] [rbp-30h] BYREF

  *ppvOut = 0LL;
  ServiceObject = -2147467259;
  if ( punk )
  {
    if ( IUnknown_QueryService(
           punk,
           &GUID_3dec5f26_8322_497c_b1a9_d76f2646b3cc,
           &GUID_76542021_fff8_43f3_acbd_bb46a60a94ca,
           &ppvOuta) < 0 )
    {
      ServiceObject = IUnknown_QueryServiceObject(
                        punk,
                        &IID_ICommDlgBrowser,
                        &GUID_9536ca39_1acb_4ae6_ad27_2403d04ca28f,
                        riid,
                        ppvOut);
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
