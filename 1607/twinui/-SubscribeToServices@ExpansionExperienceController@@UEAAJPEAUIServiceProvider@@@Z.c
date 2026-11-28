/*
 * XREFs of ?SubscribeToServices@ExpansionExperienceController@@UEAAJPEAUIServiceProvider@@@Z @ 0x180194CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?QueryInterface@CExpansionExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800DCD70 (-QueryInterface@CExpansionExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801154B0 (-GetExperienceManager@CShellExperienceManagerFactory@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ExpansionExperienceController::SubscribeToServices(
        ExpansionExperienceController *this,
        struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  RTL_SRWLOCK *v6; // rbx
  __int64 (__fastcall *v7)(RTL_SRWLOCK *, HSTRING, struct IInspectable **); // rax
  int ExperienceManager; // eax
  __int64 v9; // rcx
  _QWORD *v10; // r8
  HRESULT (__stdcall *QueryInterface)(IInspectable *, const IID *const, void **); // rax
  int Interface; // eax
  __int64 v14; // rdx
  struct IInspectable *v15; // [rsp+30h] [rbp-40h] BYREF
  CShellExperienceManagerFactory *v16; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  HSTRING v18; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, CShellExperienceManagerFactory **))a2->QueryService)(
         a2,
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
         &v16);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D,
      (__int64)"shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_11;
  }
  v15 = 0LL;
  v6 = (RTL_SRWLOCK *)v16;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CTaskWindow **)&v15);
  v18 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.Expansion",
    0x2Bu,
    0x2Au);
  v7 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HSTRING, struct IInspectable **))*((_QWORD *)v6->Ptr + 6);
  if ( v7 == CShellExperienceManagerFactory::GetExperienceManager )
    ExperienceManager = CShellExperienceManagerFactory::GetExperienceManager(v6, v18, &v15);
  else
    ExperienceManager = v7(v6, v18, &v15);
  v5 = ExperienceManager;
  if ( ExperienceManager < 0 )
  {
    v14 = 48LL;
  }
  else
  {
    v9 = *((_QWORD *)this + 8);
    if ( v9 )
    {
      *((_QWORD *)this + 8) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v10 = (_QWORD *)((char *)this + 64);
    QueryInterface = v15->lpVtbl->QueryInterface;
    if ( (char *)QueryInterface == (char *)CExpansionExperienceManager::QueryInterface )
      Interface = CExpansionExperienceManager::QueryInterface(
                    (__int64)v15,
                    &GUID_c83daff1_ca5a_48c0_93d9_10c3b962bb31,
                    v10);
    else
      Interface = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, _QWORD *))QueryInterface)(
                    v15,
                    &GUID_c83daff1_ca5a_48c0_93d9_10c3b962bb31,
                    v10);
    v5 = Interface;
    if ( Interface >= 0 )
      goto LABEL_10;
    v14 = 49LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"shell\\twinui\\expansionexperience\\lib\\expansionexperiencecontroller.cpp",
    (const char *)v5);
LABEL_10:
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((CTaskWindow **)&v15);
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return v5;
}
