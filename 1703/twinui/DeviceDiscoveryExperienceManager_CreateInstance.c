/*
 * XREFs of DeviceDiscoveryExperienceManager_CreateInstance @ 0x1802637B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@012@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Z @ 0x180262528 (--$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIService_ea_180262528.c)
 */

__int64 __fastcall DeviceDiscoveryExperienceManager_CreateInstance(IServiceProvider *psp, IInspectable **result)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  IServiceProvider *v7; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> object; // [rsp+38h] [rbp+10h] BYREF

  v7 = psp;
  *result = 0LL;
  object.ptr_ = 0LL;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CDevicesFlowExperienceManager,IInspectable,IServiceProvider * &,unsigned short const (&)[49]>(
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> >)&object,
         &v7,
         L"Windows.Internal.ShellExperience.DeviceDiscovery");
  v4 = v3;
  if ( v3 >= 0 )
  {
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&object);
    v4 = 0;
    *result = object.ptr_;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x184u,
      "shell\\twinui\\experiencemanagers\\lib\\devicediscoveryexperiencemanager.cpp",
      v3);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&object);
  return v4;
}
