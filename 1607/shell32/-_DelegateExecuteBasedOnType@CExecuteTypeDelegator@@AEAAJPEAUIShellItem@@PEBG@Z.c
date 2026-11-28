/*
 * XREFs of ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x18000F894
 * Callers:
 *     ?Execute@CExecuteTypeDelegator@@UEAAJXZ @ 0x18000F760 (-Execute@CExecuteTypeDelegator@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitDelegate@CWRLExecuteCommandBase@@IEAAJPEAUIExecuteCommand@@PEAUIShellItemArray@@@Z @ 0x18000F9E4 (-_InitDelegate@CWRLExecuteCommandBase@@IEAAJPEAUIExecuteCommand@@PEAUIShellItemArray@@@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x18007706C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHCLSIDFromString @ 0x18010AF80 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExecuteTypeDelegator::_DelegateExecuteBasedOnType(
        IUnknown **this,
        struct IShellItem *a2,
        const unsigned __int16 *a3)
{
  HRESULT String; // ebx
  struct IShellItemArray *v5; // r8
  IUnknown *punk; // [rsp+30h] [rbp-D0h] BYREF
  CLSID pclsid; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR psz[40]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v10[264]; // [rsp+A0h] [rbp-60h] BYREF

  String = StringCchPrintfW(
             v10,
             0x104uLL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ExecuteTypeDelegates\\%s",
             a3);
  if ( String >= 0 )
  {
    String = SHRegGetStringEx(HKEY_LOCAL_MACHINE, v10, 0LL, 2, psz, 0x27u);
    if ( String >= 0 )
    {
      String = SHCLSIDFromString(psz, &pclsid);
      if ( String >= 0 )
      {
        punk = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
        String = CoCreateInstance(&pclsid, 0LL, 1u, &GUID_7f9185b0_cb92_43c5_80a9_92277a4f7b54, (LPVOID *)&punk);
        if ( String >= 0 )
        {
          String = CWRLExecuteCommandBase::_InitDelegate(
                     (CWRLExecuteCommandBase *)this,
                     (struct IExecuteCommand *)punk,
                     v5);
          if ( String >= 0 )
          {
            IUnknown_SetSite(punk, this[4]);
            String = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[3].QueryInterface)(punk);
            IUnknown_SetSite(punk, 0LL);
          }
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&punk);
      }
    }
  }
  return (unsigned int)String;
}
