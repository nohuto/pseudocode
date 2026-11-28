/*
 * XREFs of ?v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18032C800
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x18032A7E8 (-_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ.c)
 *     ?_GetUnderlineFont@CHyperlinkPropertyControl@@AEAAPEAUHFONT__@@PEAU2@@Z @ 0x18032ACFC (-_GetUnderlineFont@CHyperlinkPropertyControl@@AEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     ?PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z @ 0x18046B5C8 (-PropCtrlToDrawTextFlags@@YAIHPEAUHDC__@@@Z.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::v_DrawContent(
        CHyperlinkPropertyControl *this,
        HDC a2,
        struct tagRECT *a3,
        char a4,
        int a5)
{
  int v8; // ebx
  HFONT CurrentObject; // rbp
  CHyperlinkPropertyControl *v10; // rcx
  HFONT UnderlineFont; // rax
  HFONT v12; // rsi
  HFONT v13; // r15
  unsigned int v14; // esi

  v8 = CHyperlinkPropertyControl::_EnsureMarkup((const WCHAR **)this, (HFONT)a2);
  if ( v8 >= 0 )
  {
    CurrentObject = (HFONT)GetCurrentObject(a2, 6u);
    UnderlineFont = CHyperlinkPropertyControl::_GetUnderlineFont(v10, CurrentObject);
    v12 = CurrentObject;
    v13 = UnderlineFont;
    if ( UnderlineFont )
      v12 = UnderlineFont;
    v8 = (*(__int64 (__fastcall **)(_QWORD, HFONT, HFONT))(**((_QWORD **)this + 46) + 56LL))(
           *((_QWORD *)this + 46),
           CurrentObject,
           v12);
    if ( v8 >= 0 )
    {
      if ( (a4 & 0x10) != 0 )
        v14 = 43536;
      else
        v14 = PropCtrlToDrawTextFlags(*((_DWORD *)this + 36), a2) | 0x8800;
      if ( a5 )
        v14 |= 0x400u;
      v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 46) + 104LL))(*((_QWORD *)this + 46), v14);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(_QWORD, HDC, struct tagRECT *))(**((_QWORD **)this + 46) + 144LL))(
               *((_QWORD *)this + 46),
               a2,
               a3);
    }
    if ( v13 )
      DeleteObject(v13);
  }
  return (unsigned int)v8;
}
