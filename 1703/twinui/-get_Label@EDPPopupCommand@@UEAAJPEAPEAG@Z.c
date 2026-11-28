/*
 * XREFs of ?get_Label@EDPPopupCommand@@UEAAJPEAPEAG@Z @ 0x1803D7600
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

HRESULT __fastcall EDPPopupCommand::get_Label(EDPPopupCommand *this, wchar_t **ppszLabel)
{
  unsigned int v3; // edx
  void *v4; // rcx
  const char *v5; // r9
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // [rsp+20h] [rbp-A8h]
  wchar_t szLabel[64]; // [rsp+30h] [rbp-98h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+0h]

  *ppszLabel = 0LL;
  if ( LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, this->_uCommandId, szLabel, 64) <= 0 )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             0x1Cu,
             "shell\\twinui\\edpnotificationhost\\lib\\edpnotificationhost.cpp",
             v5);
  v7 = -1LL;
  do
    ++v7;
  while ( szLabel[v7] );
  return _AllocStringWorker<CTCoAllocPolicy>(v4, v3, szLabel, v7, v8, ppszLabel);
}
