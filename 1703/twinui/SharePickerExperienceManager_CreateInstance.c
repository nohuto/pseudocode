/*
 * XREFs of SharePickerExperienceManager_CreateInstance @ 0x18026EB20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCSharePickerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x18026BAD0 (--$MakeAndInitialize@VCSharePickerExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@De.c)
 */

__int64 __fastcall SharePickerExperienceManager_CreateInstance(
        IServiceProvider *serviceProvider,
        IInspectable **result)
{
  HRESULT v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  IServiceProvider *arg1; // [rsp+30h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> object; // [rsp+38h] [rbp+10h] BYREF

  arg1 = serviceProvider;
  *result = 0LL;
  object.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&object);
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CSharePickerExperienceManager,IInspectable,IServiceProvider * &>(
         &object.ptr_,
         &arg1);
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
      0x1EFu,
      "shell\\twinui\\experiencemanagers\\lib\\sharepickerexperiencemanager.cpp",
      v3);
  }
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&object);
  return v4;
}
