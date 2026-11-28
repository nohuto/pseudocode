/*
 * XREFs of ?InternalRelease@?$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@IEAAKXZ @ 0x18000EDEC
 * Callers:
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___ @ 0x180013DBC (ShellPositionerHelpers--PerformCallbackOnView__lambda_c2e0690e61cdbfa38a94cd52f89b00f3___.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df___ @ 0x180014670 (ShellPositionerHelpers--PerformCallbackOnView__lambda_5d42174c54b0947e2ae97df07c5be1df___.c)
 *     ??1?$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@QEAA@XZ @ 0x180160214 (--1-$ComPtr@UIShellPositionerProxy@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_33cc27df52df35b1835eb7a9250de753___ @ 0x1802658D4 (ShellPositionerHelpers--PerformCallbackOnView__lambda_33cc27df52df35b1835eb7a9250de753___.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_fdf313f913ab3ce7f2b3fa71db401e0f___ @ 0x180265A5C (ShellPositionerHelpers--PerformCallbackOnView__lambda_fdf313f913ab3ce7f2b3fa71db401e0f___.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellPositionerProxy@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045D80 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellPositioner.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IShellPositionerProxy>::InternalRelease(
        Microsoft::WRL::ComPtr<IShellPositionerProxy> *this)
{
  unsigned int result; // eax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerProxy> *ptr; // rcx
  __int64 (*Release)(void); // rax

  result = 0;
  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerProxy> *)this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    Release = (__int64 (*)(void))ptr->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerProxy>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellPositionerProxy>::Release(ptr);
    else
      return Release();
  }
  return result;
}
