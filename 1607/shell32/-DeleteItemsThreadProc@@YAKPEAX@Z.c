/*
 * XREFs of ?DeleteItemsThreadProc@@YAKPEAX@Z @ 0x1802AF140
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18003096C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     DeleteItemsInDataObject @ 0x1802A0EF4 (DeleteItemsInDataObject.c)
 */

__int64 __fastcall DeleteItemsThreadProc(__int64 a1)
{
  IUnknown *v2; // rbx
  __int64 v3; // rcx
  LPVOID v5; // [rsp+20h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &ShellTask_DefCM_DeleteItemsThread_Start);
  v2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  if ( CoGetInterfaceAndReleaseStream(*(LPSTREAM *)a1, &GUID_0000010e_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    v5 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v5);
      CoGetInterfaceAndReleaseStream(*(LPSTREAM *)(a1 + 8), &GUID_00000000_0000_0000_c000_000000000046, &v5);
      v2 = (IUnknown *)v5;
    }
    DeleteItemsInDataObject(*(HWND *)(a1 + 16), *(_DWORD *)(a1 + 24), v2, (struct IDataObject *)ppv);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v5);
  }
  LocalFree((HLOCAL)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v3, &ShellTask_DefCM_DeleteItemsThread_Stop);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
