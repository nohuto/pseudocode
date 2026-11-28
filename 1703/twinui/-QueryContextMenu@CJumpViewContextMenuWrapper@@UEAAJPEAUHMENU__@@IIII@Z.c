/*
 * XREFs of ?QueryContextMenu@CJumpViewContextMenuWrapper@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802E08F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CJumpViewContextMenuWrapper::QueryContextMenu(
        CJumpViewContextMenuWrapper *this,
        HMENU__ *menuHandle,
        __int64 indexMenu,
        __int64 idCmdFirst,
        unsigned int idCmdLast,
        unsigned int flags)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  void *retaddr; // [rsp+48h] [rbp+0h]

  v6 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>_vtbl *, HMENU__ *, __int64, __int64, unsigned int, unsigned int))this->QueryInterface
        + 3))(
         this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IJumpViewContextMenuWrapper,IObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IJumpViewContextMenuWrapper,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IJumpViewContextMenuWrapper,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil> >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::IObjectWithSite::IUnknown::__vftable,
         menuHandle,
         indexMenu,
         idCmdFirst,
         idCmdLast,
         flags);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x14u,
      "shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      v6);
  return v7;
}
