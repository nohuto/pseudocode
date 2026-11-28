/*
 * XREFs of ?CreateToolbar@CMenuToolbarBase@@UEAAJPEAUHWND__@@@Z @ 0x180055C80
 * Callers:
 *     ?CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z @ 0x180056890 (-CreateToolbar@CMenuStaticToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z @ 0x180522BD0 (-CreateToolbar@CMenuSFToolbar@@UEAAJPEAUHWND__@@@Z.c)
 *     ?CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z @ 0x180529C90 (-CreateToolbar@CToolbarMenu@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_RefreshTheme@CMenuToolbarBase@@IEAAXXZ @ 0x18005590C (-_RefreshTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     ?_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ @ 0x180055DDC (-_InitParentsTheme@CMenuToolbarBase@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMenuToolbarBase::CreateToolbar(CMenuToolbarBase *this, HWND a2)
{
  unsigned int v3; // edi
  DWORD SysColor; // eax
  LPARAM v5; // r9
  unsigned int v7; // eax

  v3 = 0x8000;
  if ( (*((_BYTE *)this + 120) & 2) != 0 )
  {
    v7 = 0;
    v3 = 0x2000;
    if ( (*((_DWORD *)this + 30) & 0x40000) == 0 )
      v7 = 4;
    if ( (*((_DWORD *)this + 30) & 0x200) != 0 )
      v7 |= 2u;
    SendMessageW(*((HWND *)this + 2), 0x454u, 6uLL, v7);
    SendMessageW(*((HWND *)this + 2), 0x460u, 8uLL, 0LL);
  }
  SendMessageW(*((HWND *)this + 2), 0x454u, 0x80uLL, 128LL);
  SHSetWindowBits(*((_QWORD *)this + 2), 4294967280LL, 40960LL, v3);
  SysColor = GetSysColor(7);
  SendMessageW(*((HWND *)this + 2), 0x458u, 0LL, SysColor);
  (*(void (__fastcall **)(CMenuToolbarBase *, _QWORD, _QWORD))(*(_QWORD *)this + 72LL))(
    this,
    *(unsigned int *)(*((_QWORD *)this + 5) + 308LL),
    0LL);
  CMenuToolbarBase::_InitParentsTheme(this);
  (*(void (__fastcall **)(CMenuToolbarBase *))(*(_QWORD *)this + 360LL))(this);
  v5 = *((_QWORD *)this + 3);
  if ( v5 )
  {
    SendMessageW(*((HWND *)this + 2), 0x200Bu, 0LL, v5);
    CMenuToolbarBase::_RefreshTheme(this);
  }
  return 0LL;
}
