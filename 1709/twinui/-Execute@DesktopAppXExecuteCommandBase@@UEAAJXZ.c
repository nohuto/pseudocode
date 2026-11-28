/*
 * XREFs of ?Execute@DesktopAppXExecuteCommandBase@@UEAAJXZ @ 0x180198FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetSite@LaunchExecuteCommandBase@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18001A0EC (-GetSite@LaunchExecuteCommandBase@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ @ 0x180072210 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801975C4 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIObjectWithSite@@@?$ComPtr@UIDesktopAppXActivator@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801978B0 (--$As@UIObjectWithSite@@@-$ComPtr@UIDesktopAppXActivator@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopAppXExecuteCommandBase::Execute(DesktopAppXExecuteCommandBase *this)
{
  int Instance; // eax
  HRESULT v3; // eax
  const char *v4; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IDesktopAppXActivator> activationManager; // [rsp+58h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IObjectWithSite> objectWithSite; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> site; // [rsp+68h] [rbp+20h] BYREF

  try
  {
    activationManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&activationManager);
    Instance = CoCreateInstance(
                 &GUID_168eb462_775f_42ae_9111_d714b2306c2e,
                 0LL,
                 1u,
                 &GUID_72e3a5b0_8fea_485c_9f8b_822b16dba17f,
                 (LPVOID *)&activationManager.ptr_);
    if ( Instance < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x43u,
        "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
        Instance);
    objectWithSite.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IDesktopAppXActivator>::As<IObjectWithSite>(
                &activationManager,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IObjectWithSite> >)&objectWithSite) >= 0 )
    {
      LaunchExecuteCommandBase::GetSite((DesktopAppXExecuteCommandBase *)((char *)this - 40), &site);
      v3 = objectWithSite.ptr_->SetSite(objectWithSite.ptr_, site.ptr_);
      if ( v3 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          0x49u,
          "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
          v3);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&site);
    }
    (*((void (__fastcall **)(Microsoft::WRL::Wrappers::HString *, IDesktopAppXActivator *))this[-1].m_appUserModelId.hstr_
     + 4))(
      &this[-1].m_appUserModelId,
      activationManager.ptr_);
    Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&objectWithSite);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&activationManager);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x50u,
                           "shell\\twinui\\associationlaunch\\lib\\desktopappxexecutecommand.cpp",
                           v4);
  }
  return result;
}
