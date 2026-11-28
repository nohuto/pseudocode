/*
 * XREFs of ?get_Label@CAppCrusherPopupCommand@@UEAAJPEAPEAG@Z @ 0x1801A2930
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800305A0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall CAppCrusherPopupCommand::get_Label(CAppCrusherPopupCommand *this, wchar_t **ppszLabel)
{
  unsigned int v3; // edx
  void *v4; // rcx
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // [rsp+20h] [rbp-238h]
  WCHAR szLabel[264]; // [rsp+30h] [rbp-228h] BYREF

  *ppszLabel = 0LL;
  if ( (unsigned int)(LoadStringW((HINSTANCE)&CLSID_OpenControlPanel, this->_idCommand, szLabel, 260) - 1) > 0x103 )
    return 2147942522LL;
  v6 = -1LL;
  do
    ++v6;
  while ( szLabel[v6] );
  return _AllocStringWorker<CTCoAllocPolicy>(v4, v3, szLabel, v6, v7, ppszLabel);
}
