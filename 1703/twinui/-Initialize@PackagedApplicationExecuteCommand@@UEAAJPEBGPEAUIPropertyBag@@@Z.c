/*
 * XREFs of ?Initialize@PackagedApplicationExecuteCommand@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x1801FB320
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18006A7E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 */

__int64 __fastcall PackagedApplicationExecuteCommand::Initialize(
        PackagedApplicationExecuteCommand *this,
        wchar_t *pszCommandName,
        IPropertyBag *__formal)
{
  const char *v3; // r9
  __int64 result; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    std::wstring::assign(
      (std::wstring *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSelection,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::Nil> >,1,0>,
      pszCommandName);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x33u,
                           "shell\\twinui\\centennial\\activationhandler.cpp",
                           v3);
  }
  return result;
}
