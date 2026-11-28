/*
 * XREFs of ?DeleteItemsThreadProc@@YAKPEAX@Z @ 0x180250A90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B6514 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     DeleteItemsInDataObject @ 0x180243EEC (DeleteItemsInDataObject.c)
 */

__int64 __fastcall DeleteItemsThreadProc(LPVOID a1)
{
  IUnknown *v2; // rbx
  LPVOID v4; // [rsp+20h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+28h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_DefCM_DeleteItemsThread_Start);
  v2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  if ( CoGetInterfaceAndReleaseStream(*(LPSTREAM *)a1, &GUID_0000010e_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    v4 = 0LL;
    if ( *((_QWORD *)a1 + 1) )
    {
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v4);
      CoGetInterfaceAndReleaseStream(*((LPSTREAM *)a1 + 1), &GUID_00000000_0000_0000_c000_000000000046, &v4);
      v2 = (IUnknown *)v4;
    }
    DeleteItemsInDataObject(*((_QWORD *)a1 + 2), *((_DWORD *)a1 + 6), v2, (struct IDataObject *)ppv);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&v4);
  }
  LocalFree(a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &ShellTask_DefCM_DeleteItemsThread_Stop);
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&ppv);
  return 0LL;
}
