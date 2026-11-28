/*
 * XREFs of ??1CShellExecute@@AEAA@XZ @ 0x18004BDE8
 * Callers:
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x18004C040 (-Release@CShellExecute@@UEAAKXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithGITSite@@U?$InterfaceList@UIServiceProvider@@U?$InterfaceList@UITelemetryCorrelationVector@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B5120 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithGITSite@@U-$InterfaceList@UIServiceProvi.c)
 */

void __fastcall CShellExecute::~CShellExecute(CShellExecute *this)
{
  HKEY v2; // rcx

  *(_QWORD *)this = &CShellExecute::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 1) = &CShellExecute::`vftable'{for `IDDEConnected'};
  *((_QWORD *)this + 2) = &CShellExecute::`vftable'{for `ICreatedProcess'};
  *((_QWORD *)this + 3) = &CShellExecute::`vftable'{for `ICreatingProcess'};
  *((_QWORD *)this + 4) = &CShellExecute::`vftable'{for `ICreatingProcessError'};
  *((_QWORD *)this + 5) = &CShellExecute::`vftable'{for `IOpenWithTypeOverride'};
  *((_QWORD *)this + 6) = &CShellExecute::`vftable'{for `IWowExecuteCallback'};
  *((_QWORD *)this + 7) = &CShellExecute::`vftable'{for `IOleWindow'};
  LocalFree(*((HLOCAL *)this + 11));
  LocalFree(*((HLOCAL *)this + 12));
  LocalFree(*((HLOCAL *)this + 13));
  v2 = (HKEY)*((_QWORD *)this + 14);
  if ( v2 )
    RegCloseKey(v2);
  CoTaskMemFree(*((LPVOID *)this + 9));
  CloseHandle(*((HANDLE *)this + 21));
  CloseHandle(*((HANDLE *)this + 26));
  if ( *((_QWORD *)this + 28) )
  {
    *((_QWORD *)this + 28) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithGITSite,Microsoft::WRL::Details::InterfaceList<IServiceProvider,Microsoft::WRL::Details::InterfaceList<ITelemetryCorrelationVector,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release();
  }
  ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)this + 27);
}
