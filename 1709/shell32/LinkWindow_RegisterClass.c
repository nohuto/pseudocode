/*
 * XREFs of LinkWindow_RegisterClass @ 0x1800FEB50
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801B71C8 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 * Callees:
 *     SHActivateContext @ 0x180063158 (SHActivateContext.c)
 *     InitCommonControlsEx @ 0x1800FEBF4 (InitCommonControlsEx.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 LinkWindow_RegisterClass()
{
  unsigned int ClassInfoW; // ebx
  tagWNDCLASSW WndClass; // [rsp+20h] [rbp-78h] BYREF
  INITCOMMONCONTROLSEX picce; // [rsp+70h] [rbp-28h] BYREF
  ULONG_PTR ulCookie; // [rsp+78h] [rbp-20h] BYREF

  picce.dwSize = 8;
  picce.dwICC = 0x8000;
  InitCommonControlsEx(&picce);
  ulCookie = 0LL;
  SHActivateContext(&ulCookie);
  ClassInfoW = GetClassInfoW(0LL, L"SysLink", &WndClass);
  if ( ulCookie )
    DeactivateActCtx(0, ulCookie);
  if ( ClassInfoW )
  {
    WndClass.lpszClassName = L"Link Window";
    RegisterClassW(&WndClass);
  }
  return ClassInfoW;
}
