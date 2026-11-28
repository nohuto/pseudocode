/*
 * XREFs of ?InvokeCommand@CJumpViewContextMenuWrapper@@UEAAJIIPEAUHWND__@@UtagPOINT@@@Z @ 0x1802E05F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A9DC (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CJumpViewContextMenuWrapper::InvokeCommand(
        CJumpViewContextMenuWrapper *this,
        unsigned __int16 idCmd,
        unsigned int flags,
        HWND__ *hwnd,
        tagPOINT point)
{
  int v9; // eax
  int v10; // edi
  int v11; // eax
  unsigned int v12; // ebx
  unsigned int v13; // edx
  IUnknown *v14; // rcx
  int v15; // eax
  HRESULT v16; // eax
  Microsoft::WRL::ComPtr<IUnknown> refCount; // [rsp+28h] [rbp-41h] BYREF
  _CMINVOKECOMMANDINFOEX invokeCmdInfo; // [rsp+30h] [rbp-39h] BYREF
  tagPOINT v20; // [rsp+98h] [rbp+2Fh]
  void *retaddr; // [rsp+C0h] [rbp+57h]

  v9 = OleInitialize(0LL);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x1Fu,
      "shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      v9);
  invokeCmdInfo.cbSize = 0;
  refCount.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&refCount);
  v11 = SHCreateThreadRef((LONG *)&invokeCmdInfo, &refCount.ptr_);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 36;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      v11);
    goto LABEL_17;
  }
  v11 = SHSetThreadRef(refCount.ptr_);
  v12 = v11;
  if ( v11 < 0 )
  {
    v13 = 37;
    goto LABEL_7;
  }
  if ( (flags & 0x4000) != 0 )
  {
    v12 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x28u,
      "shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      -2147024809);
  }
  else
  {
    v14 = (IUnknown *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IJumpViewContextMenuWrapper,IObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IJumpViewContextMenuWrapper,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IJumpViewContextMenuWrapper,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil> >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::IObjectWithSite::IUnknown::__vftable;
    invokeCmdInfo.lpDirectory = 0LL;
    *(_QWORD *)&invokeCmdInfo.nShow = 0LL;
    invokeCmdInfo.lpParameters = (const char *)idCmd;
    v20 = point;
    LODWORD(invokeCmdInfo.hwnd) = 104;
    HIDWORD(invokeCmdInfo.hwnd) = flags;
    invokeCmdInfo.lpVerb = (const char *)hwnd;
    invokeCmdInfo.hIcon = (void *)10;
    memset(&invokeCmdInfo.lpTitle, 0, 48);
    v15 = CoAllowSetForegroundWindow(v14, 0LL);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x47u,
        "shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
        v15);
    v16 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>_vtbl *, HWND__ **))this->QueryInterface
           + 4))(
            this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IJumpViewContextMenuWrapper,IObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IJumpViewContextMenuWrapper,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IJumpViewContextMenuWrapper,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil> >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::IObjectWithSite::IUnknown::__vftable,
            &invokeCmdInfo.hwnd);
    v12 = v16;
    if ( v16 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4Au,
        "shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
        v16);
    if ( v10 >= 0 )
      OleUninitialize();
    SHSetThreadRef(0LL);
  }
LABEL_17:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&refCount);
  return v12;
}
