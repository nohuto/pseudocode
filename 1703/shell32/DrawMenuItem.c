/*
 * XREFs of DrawMenuItem @ 0x1801FF0A0
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CB930 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     Shell_GetImageLists @ 0x18009A8A0 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ImageList_Draw @ 0x1804B379C (ImageList_Draw.c)
 *     ImageList_GetIconSize @ 0x1804B3940 (ImageList_GetIconSize.c)
 */

void __fastcall DrawMenuItem(__int64 a1, const WCHAR *a2, int a3, struct _IMAGELIST *a4, int a5)
{
  bool v5; // zf
  __int64 v9; // rdi
  __int64 v10; // r8
  int v11; // r13d
  COLORREF SysColor; // eax
  COLORREF v13; // eax
  tagRECT *v14; // r15
  HBRUSH SysColorBrush; // rax
  __int64 v16; // rdx
  COLORREF v17; // eax
  HBRUSH v18; // rax
  int v19; // ebx
  COLORREF v20; // eax
  int v21; // eax
  UINT v22; // r13d
  int v23; // r12d
  int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // edi
  int y; // ebx
  UINT fStyle; // [rsp+30h] [rbp-48h]
  HIMAGELIST phimlSmall; // [rsp+38h] [rbp-40h] BYREF
  int v31; // [rsp+40h] [rbp-38h] BYREF
  int cy; // [rsp+44h] [rbp-34h] BYREF
  tagRECT rc; // [rsp+48h] [rbp-30h] BYREF
  tagSIZE sz; // [rsp+58h] [rbp-20h] BYREF

  v5 = (*(_BYTE *)(a1 + 12) & 3) == 0;
  LODWORD(phimlSmall) = a3;
  if ( v5 )
    return;
  v9 = -1LL;
  v10 = -1LL;
  do
    ++v10;
  while ( a2[v10] );
  GetTextExtentPointW(*(HDC *)(a1 + 32), a2, v10, &sz);
  v11 = 0;
  if ( (*(_BYTE *)(a1 + 16) & 0x41) != 0 )
  {
    SysColor = GetSysColor(13);
    SetBkColor(*(HDC *)(a1 + 32), SysColor);
    v13 = GetSysColor(14);
    SetTextColor(*(HDC *)(a1 + 32), v13);
    v14 = (tagRECT *)(a1 + 40);
    SysColorBrush = GetSysColorBrush(13);
    FillRect(*(HDC *)(a1 + 32), (const RECT *)(a1 + 40), SysColorBrush);
    v11 = 1;
  }
  else
  {
    v17 = GetSysColor(7);
    SetTextColor(*(HDC *)(a1 + 32), v17);
    v14 = (tagRECT *)(a1 + 40);
    v18 = GetSysColorBrush(4);
    FillRect(*(HDC *)(a1 + 32), (const RECT *)(a1 + 40), v18);
  }
  v19 = 6;
  fStyle = 1;
  if ( (*(_BYTE *)(a1 + 16) & 6) != 0 )
  {
    fStyle = 3;
    v20 = GetSysColor(v11 + 16);
    SetTextColor(*(HDC *)(a1 + 32), v20);
  }
  v31 = 0;
  v21 = 0;
  if ( a4 )
  {
    if ( ImageList_GetIconSize(a4, &v31, &cy) )
    {
      v22 = fStyle;
      ImageList_Draw(
        a4,
        (*(_DWORD *)(a1 + 16) >> 3) & 1,
        *(HDC *)(a1 + 32),
        v14->left + 6,
        *(_DWORD *)(a1 + 44) + (*(_DWORD *)(a1 + 52) - *(_DWORD *)(a1 + 44) - cy) / 2,
        fStyle);
      v21 = v31 + 6;
      v31 += 6;
      goto LABEL_14;
    }
    v21 = v31;
  }
  v22 = fStyle;
LABEL_14:
  v23 = (int)phimlSmall;
  rc = *v14;
  if ( (_DWORD)phimlSmall != -1 || !v21 )
  {
    v24 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(0LL, v16) + 48);
    v21 = v31;
    v19 = v24 + 12;
  }
  rc.left += v19 + v21;
  rc.right -= a5;
  do
    ++v9;
  while ( a2[v9] );
  DrawTextW(*(HDC *)(a1 + 32), a2, v9, &rc, 0x8024u);
  if ( (_DWORD)phimlSmall != -1 )
  {
    v27 = v31 + v14->left;
    y = (*(_DWORD *)(a1 + 44) + *(_DWORD *)(a1 + 52) - *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v26, v25) + 52))
      / 2;
    Shell_GetImageLists(0LL, &phimlSmall);
    ImageList_Draw(phimlSmall, v23, *(HDC *)(a1 + 32), v27 + 6, y, v22);
  }
}
