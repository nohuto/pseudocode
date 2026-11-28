/*
 * XREFs of ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z @ 0x180029410
 * Callers:
 *     ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1804ADC20 (-_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x180029340 (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z @ 0x1800294B0 (-v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z.c)
 *     SHGetImageList @ 0x180095D90 (SHGetImageList.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CMenuStaticToolbar::v_UpdateIconSize(CMenuStaticToolbar *this, int a2, int a3)
{
  bool v5; // zf
  HWND v6; // rcx
  BOOL v7; // esi
  int i; // edi
  void *v10; // r9
  void *ppvObj[3]; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 == -1 )
    a2 = *((_DWORD *)this + 13);
  v5 = *((_DWORD *)this + 13) == a2;
  *((_DWORD *)this + 13) = a2;
  v6 = (HWND)*((_QWORD *)this + 2);
  v7 = !v5;
  if ( v6 )
  {
    if ( (*((_BYTE *)this + 120) & 2) != 0 )
    {
      for ( i = 0; !(unsigned int)CMenuStaticToolbar::CallCB(this, i, 0x31u); ++i )
      {
        v10 = ppvObj[1];
        if ( *((_DWORD *)this + 13) == 2 )
          v10 = ppvObj[2];
        SendMessageW(*((HWND *)this + 2), 0x430u, i, (LPARAM)v10);
      }
      if ( !i
        && SHGetImageList(*((_DWORD *)this + 13) != 2 ? 3 : 0, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, ppvObj) >= 0 )
      {
        SendMessageW(*((HWND *)this + 2), 0x430u, 0LL, (LPARAM)ppvObj[0]);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObj[0] + 16LL))(ppvObj[0]);
      }
    }
    else
    {
      SendMessageW(v6, 0x430u, 0LL, 0LL);
    }
    if ( a3 )
      CMenuStaticToolbar::v_UpdateButtons(this, 1);
  }
  return v7;
}
