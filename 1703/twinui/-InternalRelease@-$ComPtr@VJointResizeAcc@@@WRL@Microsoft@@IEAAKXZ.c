/*
 * XREFs of ?InternalRelease@?$ComPtr@VJointResizeAcc@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B9C6C
 * Callers:
 *     ?JointResizeAcc_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B982C (-JointResizeAcc_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??$MakeAndInitialize@VJointResizeAcc@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVJointResizeAcc@@@Z @ 0x1800B98B4 (--$MakeAndInitialize@VJointResizeAcc@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVJointResizeAcc@@@Z.c)
 *     ?s_WndProcBase@?$CWRLImpWndProc@VJointResizeAcc@@@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800B9940 (-s_WndProcBase@-$CWRLImpWndProc@VJointResizeAcc@@@@KA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRawElementProviderSimple@@U?$InterfaceList@UIDragProvider@@U?$InterfaceList@UIAppResizeAcc@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800B9CB0 (-Release@-$RuntimeClass@U-$InterfaceList@UIRawElementProviderSimple@@U-$InterfaceList@UIDragProv.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<JointResizeAcc>::InternalRelease(
        Microsoft::WRL::ComPtr<JointResizeAcc> *this)
{
  unsigned int result; // eax
  JointResizeAcc *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IAppResizeAcc,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IRawElementProviderSimple,Microsoft::WRL::Details::InterfaceList<IDragProvider,Microsoft::WRL::Details::InterfaceList<IAppResizeAcc,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IExtensionList,Microsoft::WRL::Details::InterfaceList<IExtensionListInternal,Microsoft::WRL::Details::InterfaceList<IObjectArray,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)ptr);
    else
      return Release();
  }
  return result;
}
