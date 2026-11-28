/*
 * XREFs of ?EnableAlphaShadow@CDefView@@UEAAJH@Z @ 0x18001F5A0
 * Callers:
 *     ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x18001EAB0 (-_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z.c)
 * Callees:
 *     ?EnableAlphaShadow@CListViewHost@@UEAAJH@Z @ 0x1800220B0 (-EnableAlphaShadow@CListViewHost@@UEAAJH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::EnableAlphaShadow(CDefView *this, int a2)
{
  CListViewHost *v2; // rcx
  unsigned int v3; // ebx
  void (*v4)(void); // rax

  v2 = (CListViewHost *)*((_QWORD *)this + 106);
  v3 = 0;
  if ( v2 )
  {
    v4 = *(void (**)(void))(*(_QWORD *)v2 + 56LL);
    if ( (char *)v4 == (char *)CListViewHost::EnableAlphaShadow )
      CListViewHost::EnableAlphaShadow(v2, a2);
    else
      v4();
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v3;
}
