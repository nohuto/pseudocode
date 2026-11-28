/*
 * XREFs of ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x180028CD8
 * Callers:
 *     ?Execute@CExecuteTypeDelegator@@UEAAJXZ @ 0x180028B90 (-Execute@CExecuteTypeDelegator@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_InitDelegate@CWRLExecuteCommandBase@@IEAAJPEAUIExecuteCommand@@PEAUIShellItemArray@@@Z @ 0x1800290B4 (-_InitDelegate@CWRLExecuteCommandBase@@IEAAJPEAUIExecuteCommand@@PEAUIShellItemArray@@@Z.c)
 *     SHCLSIDFromString @ 0x180099320 (SHCLSIDFromString.c)
 *     SHRegGetStringExW @ 0x1800C842C (SHRegGetStringExW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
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
    String = SHRegGetStringExW(-2147483646, (unsigned int)v10, 0, 2, (__int64)psz, 39);
    if ( String >= 0 )
    {
      String = SHCLSIDFromString(psz, &pclsid);
      if ( String >= 0 )
      {
        punk = 0LL;
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punk);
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
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&punk);
      }
    }
  }
  return (unsigned int)String;
}
