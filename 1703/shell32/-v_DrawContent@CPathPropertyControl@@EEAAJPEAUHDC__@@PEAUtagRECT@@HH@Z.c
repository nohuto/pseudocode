/*
 * XREFs of ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1802CE950
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x1802CE770 (-AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x180391040 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 */

__int64 __fastcall CPathPropertyControl::v_DrawContent(
        unsigned __int16 **this,
        HDC a2,
        struct tagRECT *a3,
        int a4,
        int a5)
{
  UINT format; // edi
  char *v9; // rax
  int v10; // ebx
  __int64 v11; // rdx
  unsigned __int16 *v13; // rdx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-468h] BYREF
  unsigned __int16 v15[264]; // [rsp+240h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+0h]

  format = CPropertyControlBase::v_GetDrawTextFlags((CPropertyControlBase *)this, a4, a5, a2);
  if ( a5 )
  {
    v13 = this[41];
  }
  else
  {
    v9 = (char *)this[41];
    if ( !v9 || !*(_WORD *)v9 )
      return 0LL;
    v10 = StringCchCopyW((char *)pszPath, 260LL, v9);
    if ( v10 < 0 )
    {
      v11 = 91LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v11,
        (__int64)"shell\\shell32\\pathcontrol.cpp",
        (const char *)(unsigned int)v10);
      return (unsigned int)v10;
    }
    PathCompactPathW(a2, pszPath, a3->right - a3->left);
    if ( (format & 0x20000) != 0 )
      format = format & 0xFFFDFFFD | 2;
    if ( (int)AddLtrEscapeCharacters(pszPath, v15) < 0 )
    {
      v10 = StringCchCopyW((char *)v15, 260LL, (char *)pszPath);
      if ( v10 < 0 )
      {
        v11 = 103LL;
        goto LABEL_6;
      }
    }
    v13 = v15;
  }
  DrawTextExW(a2, v13, -1, a3, format, 0LL);
  return 0LL;
}
