/*
 * XREFs of ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x180177410
 * Callers:
 *     ?WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18011EC80 (-WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z.c)
 *     ?_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18011EF88 (-_BaseDrawContent@CPropertyControlBase@@AEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x18011E770 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 *     ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x180185DEC (-AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CPathPropertyControl::v_DrawContent(LPWSTR *this, HDC a2, struct tagRECT *a3, char a4, int a5)
{
  UINT format; // eax
  UINT v9; // edi
  char *v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  unsigned int v14; // r8d
  __int64 v15; // rdx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-468h] BYREF
  unsigned __int16 v17[264]; // [rsp+240h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+0h]

  format = CPropertyControlBase::v_GetDrawTextFlags((CPropertyControlBase *)this, a4, a5, a2);
  v9 = format;
  if ( a5 )
  {
    DrawTextExW(a2, this[41], -1, a3, format, 0LL);
    return 0LL;
  }
  v11 = (char *)this[41];
  if ( !v11 || !*(_WORD *)v11 )
    return 0LL;
  v12 = StringCchCopyW((char *)pszPath, 260LL, v11);
  v13 = v12;
  if ( v12 < 0 )
  {
    v15 = 91LL;
  }
  else
  {
    PathCompactPathW(a2, pszPath, a3->right - a3->left);
    if ( (v9 & 0x20000) != 0 )
      v9 = v9 & 0xFFFDFFFD | 2;
    if ( (int)AddLtrEscapeCharacters(pszPath, v17, v14) >= 0
      || (v12 = StringCchCopyW((char *)v17, 260LL, (char *)pszPath), v13 = v12, v12 >= 0) )
    {
      DrawTextExW(a2, v17, -1, a3, v9, 0LL);
      return 0LL;
    }
    v15 = 103LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (__int64)"shell\\shell32\\pathcontrol.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
