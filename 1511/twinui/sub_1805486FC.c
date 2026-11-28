/*
 * XREFs of sub_1805486FC @ 0x1805486FC
 * Callers:
 *     sub_18034FFD0 @ 0x18034FFD0 (sub_18034FFD0.c)
 *     sub_1805A41C0 @ 0x1805A41C0 (sub_1805A41C0.c)
 *     sub_1805A58E0 @ 0x1805A58E0 (sub_1805A58E0.c)
 *     sub_1805A59B0 @ 0x1805A59B0 (sub_1805A59B0.c)
 *     sub_1805A705C @ 0x1805A705C (sub_1805A705C.c)
 *     sub_1805A74E0 @ 0x1805A74E0 (sub_1805A74E0.c)
 *     sub_1805A93E0 @ 0x1805A93E0 (sub_1805A93E0.c)
 *     sub_1805A94E4 @ 0x1805A94E4 (sub_1805A94E4.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180548564 @ 0x180548564 (sub_180548564.c)
 */

__int64 __fastcall sub_1805486FC(DirectUI::Element *a1, _DWORD *a2, __int64 a3)
{
  int RootRelativeBounds; // r9d
  signed __int32 LastError; // eax
  struct tagRECT hWnd; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  *(_QWORD *)a3 = 0LL;
  RootRelativeBounds = sub_180548564((__int64)a1, (__int64 *)&hWnd.left);
  if ( RootRelativeBounds >= 0 )
  {
    if ( GetWindowRect(*(HWND *)&hWnd.left, &Rect) )
    {
      RootRelativeBounds = DirectUI::Element::GetRootRelativeBounds(a1, &hWnd);
      if ( RootRelativeBounds >= 0 )
      {
        *(_DWORD *)a3 = Rect.left + hWnd.left + *a2;
        *(_DWORD *)(a3 + 4) = Rect.top + hWnd.top + a2[1];
      }
    }
    else
    {
      LastError = GetLastError();
      RootRelativeBounds = LastError;
      if ( LastError > 0 )
        return (unsigned __int16)LastError | 0x80070000;
    }
  }
  return (unsigned int)RootRelativeBounds;
}
