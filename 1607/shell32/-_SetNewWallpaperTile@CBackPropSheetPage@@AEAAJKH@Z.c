/*
 * XREFs of ?_SetNewWallpaperTile@CBackPropSheetPage@@AEAAJKH@Z @ 0x1804CFFC8
 * Callers:
 *     ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1804CE2E0 (-Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackPropSheetPage::_SetNewWallpaperTile(CBackPropSheetPage *this, int a2)
{
  __int64 result; // rax
  _DWORD v4[2]; // [rsp+20h] [rbp-18h] BYREF

  result = 2147549183LL;
  if ( g_pActiveDesk )
  {
    v4[0] = 8;
    (*(void (__fastcall **)(struct IActiveDesktop *, _DWORD *, _QWORD))(*(_QWORD *)g_pActiveDesk + 48LL))(
      g_pActiveDesk,
      v4,
      0LL);
    v4[1] = a2;
    return (*(__int64 (__fastcall **)(struct IActiveDesktop *, _DWORD *, _QWORD))(*(_QWORD *)g_pActiveDesk + 56LL))(
             g_pActiveDesk,
             v4,
             0LL);
  }
  return result;
}
