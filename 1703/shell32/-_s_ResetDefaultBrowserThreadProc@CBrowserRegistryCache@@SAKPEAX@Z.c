/*
 * XREFs of ?_s_ResetDefaultBrowserThreadProc@CBrowserRegistryCache@@SAKPEAX@Z @ 0x18038BCC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B75F8 (-CreateInstance@CApplicationAssociationRegistration@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBrowserRegistryCache::_s_ResetDefaultBrowserThreadProc(void *pv)
{
  unsigned int v2; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( CoInitializeEx(0LL, 6u) >= 0 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    if ( (int)CApplicationAssociationRegistration::CreateInstance(&GUID_14ebcc88_2831_4fc8_a5df_9f36a81db12c, &ppv) >= 0 )
    {
      if ( !c_rgszBrowserExts || *(_WORD *)c_rgszBrowserExts != 46 )
        v2 = 1;
      (*(void (__fastcall **)(void *, void *, const unsigned __int16 * near *, _QWORD))(*(_QWORD *)ppv + 40LL))(
        ppv,
        pv,
        c_rgszBrowserExts,
        v2);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
    CoUninitialize();
  }
  CoTaskMemFree(pv);
  return 0LL;
}
