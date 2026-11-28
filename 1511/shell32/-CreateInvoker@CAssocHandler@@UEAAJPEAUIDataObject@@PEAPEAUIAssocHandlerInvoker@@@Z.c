/*
 * XREFs of ?CreateInvoker@CAssocHandler@@UEAAJPEAUIDataObject@@PEAPEAUIAssocHandlerInvoker@@@Z @ 0x18028A8F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Create@CAssocHandlerInvoker@@SAJPEAUIContextMenu@@PEAPEAUIAssocHandlerInvoker@@@Z @ 0x18028A80C (-Create@CAssocHandlerInvoker@@SAJPEAUIContextMenu@@PEAPEAUIAssocHandlerInvoker@@@Z.c)
 *     IShellExtInit_Initialize @ 0x1804F31CC (IShellExtInit_Initialize.c)
 */

__int64 __fastcall CAssocHandler::CreateInvoker(
        CAssocHandler *this,
        struct IDataObject *a2,
        struct IAssocHandlerInvoker **a3)
{
  HRESULT Instance; // ebx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v9; // [rsp+38h] [rbp-18h] BYREF

  *a3 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  Instance = CoCreateInstance(
               &CLSID_ShellFileDefExt,
               0LL,
               3u,
               &GUID_000214e4_0000_0000_c000_000000000046,
               (LPVOID *)SecuritySet);
  if ( Instance >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
    Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))SecuritySet)(
                 *(_QWORD *)SecuritySet,
                 &GUID_e157c3a1_a532_4de2_9480_1452b7426eee,
                 &v9);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, *((_QWORD *)this + 8));
      if ( Instance >= 0 )
      {
        Instance = IShellExtInit_Initialize(*(_QWORD *)SecuritySet, 0LL, a2, 0LL);
        if ( Instance >= 0 )
          Instance = CAssocHandlerInvoker::Create(*(struct IContextMenu **)SecuritySet, a3);
      }
    }
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v9);
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  return (unsigned int)Instance;
}
