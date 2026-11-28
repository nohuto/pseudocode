/*
 * XREFs of ?EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z @ 0x18039B804
 * Callers:
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x18039AEF8 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ?SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z @ 0x18039C880 (-SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall ComponentUIHostedAppFrame::EnsureRegisteredPLMExemption(
        ComponentUIHostedAppFrame *this,
        HWND window)
{
  Microsoft::WRL::ComPtr<IOSTaskCompletion> *ppv; // rbx
  const char *v4; // r9
  int Instance; // eax
  int v7; // esi
  HRESULT v8; // eax
  HRESULT v9; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int appProcessId; // [rsp+40h] [rbp+8h] BYREF

  if ( this->m_taskCompletionCategory == PT_TC_NONE )
    return 0;
  ppv = &this->m_taskCompletion;
  if ( this->m_taskCompletion.ptr_ )
    return 0;
  if ( !GetWindowThreadProcessId(window, &appProcessId) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x1ACu,
             "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
             v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)ppv);
  Instance = CoCreateInstance(
               &CLSID_OSTaskCompletion,
               0LL,
               1u,
               &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
               (LPVOID *)&ppv->ptr_);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1ADu,
      "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
      Instance);
    return v7;
  }
  v8 = ppv->ptr_->BeginTask(ppv->ptr_, appProcessId, this->m_taskCompletionCategory);
  v9 = v8;
  if ( v8 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x1AEu,
    "shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
    v8);
  return v9;
}
