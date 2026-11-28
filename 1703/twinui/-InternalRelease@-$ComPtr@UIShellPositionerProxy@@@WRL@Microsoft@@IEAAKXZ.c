/*
 * XREFs of ?InternalRelease@?$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x180016314
 * Callers:
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_816c3c6574b1a1c3d6e74001c9099484___ @ 0x180023804 (ShellPositionerHelpers--PerformCallbackOnView__lambda_816c3c6574b1a1c3d6e74001c9099484___.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df___ @ 0x18002399C (ShellPositionerHelpers--PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df___.c)
 *     ??1?$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@QEAA@XZ @ 0x1801890AC (--1-$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_33cc27df52df35b1835eb7a9250de753___ @ 0x180280F78 (ShellPositionerHelpers--PerformCallbackOnView__lambda_33cc27df52df35b1835eb7a9250de753___.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_fdf313f913ab3ce7f2b3fa71db401e0f___ @ 0x180281100 (ShellPositionerHelpers--PerformCallbackOnView__lambda_fdf313f913ab3ce7f2b3fa71db401e0f___.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIShellPositionerProxy@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006BC50 (-Release@-$RuntimeClass@U-$InterfaceList@UIShellPositionerProxy@@VNil@Details@WRL@Microsoft@@@De.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IShellPositionerProxy>::InternalRelease(
        Microsoft::WRL::ComPtr<IShellPositionerProxy> *this)
{
  unsigned int result; // eax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IShellPositionerProxy,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      return Release();
  }
  return result;
}
