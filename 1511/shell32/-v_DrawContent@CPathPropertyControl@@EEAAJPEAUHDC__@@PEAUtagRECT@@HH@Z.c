/*
 * XREFs of ?v_DrawContent@CPathPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x18036F6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z @ 0x18036F5C4 (-AddLtrEscapeCharacters@@YAJPEBGPEAGI@Z.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x18046AF70 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 */

__int64 __fastcall CPathPropertyControl::v_DrawContent(LPWSTR *this, HDC a2, struct tagRECT *a3, int a4, int a5)
{
  UINT DrawTextFlags; // eax
  UINT format; // edi
  char *v10; // rax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-468h] BYREF
  unsigned __int16 v16[264]; // [rsp+240h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+0h]

  DrawTextFlags = CPropertyControlBase::v_GetDrawTextFlags((CPropertyControlBase *)this, a4, a5, a2);
  format = DrawTextFlags;
  if ( a5 )
  {
    DrawTextExW(a2, this[41], -1, a3, DrawTextFlags, 0LL);
  }
  else
  {
    v10 = (char *)this[41];
    if ( v10 && *(_WORD *)v10 )
    {
      v11 = StringCchCopyW((char *)pszPath, 260LL, v10);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 94LL;
LABEL_6:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v13,
          (__int64)"shell\\shell32\\pathcontrol.cpp",
          (const char *)(unsigned int)v11);
        return v12;
      }
      PathCompactPathW(a2, pszPath, a3->right - a3->left);
      if ( (format & 0x20000) != 0 )
        format = format & 0xFFFDFFFD | 2;
      if ( (int)AddLtrEscapeCharacters(pszPath, v16) < 0 )
      {
        v11 = StringCchCopyW((char *)v16, 260LL, (char *)pszPath);
        v12 = v11;
        if ( v11 < 0 )
        {
          v13 = 106LL;
          goto LABEL_6;
        }
      }
      DrawTextExW(a2, v16, -1, a3, format, 0LL);
    }
  }
  return 0LL;
}
