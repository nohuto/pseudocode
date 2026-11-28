/*
 * XREFs of ?_IsPidlVisible@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@@Z @ 0x180493B94
 * Callers:
 *     ?Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18017A710 (-Exec@CISFBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     SHIsButtonObscured @ 0x18047B71C (SHIsButtonObscured.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x18049E414 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 */

__int64 __fastcall CISFBand::_IsPidlVisible(HWND *this, const struct _ITEMID_CHILD *a2)
{
  int ButtonFromPidl; // edx
  int v5; // [rsp+30h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+38h] [rbp-20h] BYREF

  ButtonFromPidl = CSFToolbar::_GetButtonFromPidl((CSFToolbar *)(this + 13), a2, 0LL, &v5, 0LL);
  if ( ButtonFromPidl >= 0 )
  {
    GetClientRect(this[43], &Rect);
    return SHIsButtonObscured(this[43], &Rect, v5) != 0;
  }
  return (unsigned int)ButtonFromPidl;
}
