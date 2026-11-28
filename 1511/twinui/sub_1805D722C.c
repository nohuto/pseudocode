/*
 * XREFs of sub_1805D722C @ 0x1805D722C
 * Callers:
 *     sub_1805D7130 @ 0x1805D7130 (sub_1805D7130.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E2924 @ 0x1801E2924 (sub_1801E2924.c)
 *     sub_1805D751C @ 0x1805D751C (sub_1805D751C.c)
 *     sub_1805D75AC @ 0x1805D75AC (sub_1805D75AC.c)
 */

__int64 __fastcall sub_1805D722C(int **a1, HDC a2, WCHAR *a3, int a4, tagRECT *lprc, UINT format)
{
  HGDIOBJ CurrentObject; // rbx
  int v11; // ecx
  int v12; // eax
  unsigned int *v13; // rcx
  unsigned int v14; // ebx
  __int64 WindowDPI; // rdx
  __int64 v16; // rcx
  int *v17; // r11
  int v18; // r10d
  HFONT FontIndirectW; // rax
  HGDIOBJ v20; // rbx
  HFONT v22; // [rsp+30h] [rbp-B8h] BYREF
  _DWORD pv[24]; // [rsp+40h] [rbp-A8h] BYREF

  CurrentObject = GetCurrentObject(a2, 6u);
  if ( !CurrentObject )
    return 1LL;
  memset(pv, 0, 0x5CuLL);
  if ( GetObjectW(CurrentObject, 92, pv) <= 0 )
    return 1LL;
  v11 = **a1;
  if ( v11 == 1 )
  {
    v12 = sub_1805D751C(*a1[2], *(HWND *)a1[3]);
LABEL_10:
    *a1[1] = v12;
    goto LABEL_11;
  }
  if ( !v11 )
  {
    v13 = *(unsigned int **)a1[4];
    if ( v13 )
    {
      WindowDPI = *v13;
      v16 = (unsigned int)*a1[2];
    }
    else
    {
      v14 = *a1[2];
      WindowDPI = (unsigned int)GetWindowDPI(*(_QWORD *)a1[3]);
      v16 = v14;
    }
    v12 = sub_1805D75AC(v16, WindowDPI, 1LL);
    goto LABEL_10;
  }
LABEL_11:
  v17 = a1[2];
  v18 = *a1[1];
  if ( v18 == *v17 && v18 == pv[0] )
  {
    DrawTextExW(a2, a3, a4, lprc, format, 0LL);
  }
  else
  {
    *v17 = v18;
    FontIndirectW = CreateFontIndirectW((const LOGFONTW *)a1[2]);
    v22 = FontIndirectW;
    if ( FontIndirectW )
    {
      v20 = SelectObject(a2, FontIndirectW);
      DrawTextExW(a2, a3, a4, lprc, format, 0LL);
      SelectObject(a2, v20);
    }
    sub_1801E2924((void **)&v22);
  }
  return 1LL;
}
