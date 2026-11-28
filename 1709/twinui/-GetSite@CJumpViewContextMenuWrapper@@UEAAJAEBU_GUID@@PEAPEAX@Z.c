/*
 * XREFs of ?GetSite@CJumpViewContextMenuWrapper@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B3A30
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CJumpViewContextMenuWrapper::GetSite(
        CJumpViewContextMenuWrapper *this,
        const _GUID *riid,
        void **site)
{
  int v3; // eax
  unsigned int v4; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = IUnknown_GetSite(
         (IUnknown *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IJumpViewContextMenuWrapper,IObjectWithSite>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IJumpViewContextMenuWrapper,IObjectWithSite>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IJumpViewContextMenuWrapper,IObjectWithSite>::IJumpViewContextMenuWrapper::IUnknown::__vftable,
         riid,
         site);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x76u,
      "shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      v3);
  return v4;
}
