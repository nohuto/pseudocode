/*
 * XREFs of ?GetCommandVerb@CJumpViewContextMenuWrapper@@UEAAJIPEAPEAG@Z @ 0x1802E0210
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z @ 0x1802E008C (-ContextMenu_GetCommandStringVerb@@YAJPEAUIContextMenu@@IPEAGH@Z.c)
 */

__int64 __fastcall CJumpViewContextMenuWrapper::GetCommandVerb(
        CJumpViewContextMenuWrapper *this,
        unsigned int idCmd,
        wchar_t **verb)
{
  HRESULT CommandStringVerb; // eax
  unsigned int v7; // edx
  void *v8; // rcx
  unsigned int v9; // ebx
  unsigned __int64 v10; // r9
  HRESULT v11; // eax
  unsigned __int64 v13; // [rsp+20h] [rbp-248h]
  wchar_t tempVerb[264]; // [rsp+30h] [rbp-238h] BYREF
  void *retaddr; // [rsp+268h] [rbp+0h]

  *verb = 0LL;
  memset_0(tempVerb, 0, 0x208uLL);
  CommandStringVerb = ContextMenu_GetCommandStringVerb(
                        (IContextMenu *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IJumpViewContextMenuWrapper,IObjectWithSite,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IJumpViewContextMenuWrapper,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IJumpViewContextMenuWrapper,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil> >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::IObjectWithSite::IUnknown::__vftable,
                        idCmd,
                        tempVerb,
                        260);
  v9 = CommandStringVerb;
  if ( CommandStringVerb >= 0 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( tempVerb[v10] );
    v11 = _AllocStringWorker<CTCoAllocPolicy>(v8, v7, tempVerb, v10, v13, verb);
    v9 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x54u,
        "shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
        v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x53u,
      "shell\\twinui\\jumpviewexecutehelper\\lib\\contextmenuwrapper.cpp",
      CommandStringVerb);
  }
  return v9;
}
