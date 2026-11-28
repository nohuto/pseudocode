/*
 * XREFs of QuickConnectExperienceManager_CreateInstance @ 0x18025E9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall QuickConnectExperienceManager_CreateInstance(
        IServiceProvider *pServiceProvider,
        IInspectable **result)
{
  int Instance; // eax
  unsigned int v5; // ebx
  IIndividualExperienceManagerFactory *ptr; // rbx
  HRESULT v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IInspectable> object; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IIndividualExperienceManagerFactory> factory; // [rsp+50h] [rbp+18h] BYREF

  *result = 0LL;
  factory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&factory);
  Instance = CoCreateInstance(
               &GUID_8874e3b6_1898_4f93_84a1_8055d295617b,
               0LL,
               0x17u,
               &GUID_18368aef_0ed2_4f7a_94a5_20e6988c5224,
               (LPVOID *)&factory.ptr_);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    object.ptr_ = 0LL;
    ptr = factory.ptr_;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&object);
    v7 = ptr->GetExperienceManager(ptr, pServiceProvider, &object.ptr_);
    v5 = v7;
    if ( v7 >= 0 )
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&object);
      v5 = 0;
      *result = object.ptr_;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1A5u,
        "shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        v7);
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&object);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1A2u,
      "shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      Instance);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&factory);
  return v5;
}
