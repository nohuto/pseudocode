/*
 * XREFs of ?EnableAlphaShadow@CDefView@@UEAAJH@Z @ 0x1800449D0
 * Callers:
 *     ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x180044588 (-_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z.c)
 * Callees:
 *     ?EnableAlphaShadow@CListViewHost@@UEAAJH@Z @ 0x180044DE0 (-EnableAlphaShadow@CListViewHost@@UEAAJH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::EnableAlphaShadow(CDefView *this, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  int (*v4)(CListViewHost *__hidden, int); // rsi

  v2 = *((_QWORD *)this + 106);
  v3 = 0;
  if ( v2 )
  {
    v4 = *(int (**)(CListViewHost *__hidden, int))(*(_QWORD *)v2 + 56LL);
    if ( v4 == CListViewHost::EnableAlphaShadow )
      CListViewHost::EnableAlphaShadow(*((CListViewHost **)this + 106), a2);
    else
      ((void (__fastcall *)(_QWORD, _QWORD))v4)(*((_QWORD *)this + 106), a2);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return v3;
}
