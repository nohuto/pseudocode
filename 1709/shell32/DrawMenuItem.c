/*
 * XREFs of DrawMenuItem @ 0x1801FFDE0
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005E1C8 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     Shell_GetImageLists @ 0x18008C080 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ImageList_Draw @ 0x1804B5A44 (ImageList_Draw.c)
 *     ImageList_GetIconSize @ 0x1804B5BE8 (ImageList_GetIconSize.c)
 */

void __fastcall DrawMenuItem(__int64 a1, const WCHAR *a2, int a3, struct _IMAGELIST *a4, int a5)
{
  __int64 v9; // rdi
  __int64 v10; // r8
  COLORREF SysColor; // eax
  COLORREF v12; // eax
  tagRECT *v13; // r15
  HBRUSH SysColorBrush; // rax
  __int64 v15; // rdx
  int v16; // ecx
  COLORREF v17; // eax
  HBRUSH v18; // rax
  int v19; // ebx
  COLORREF v20; // eax
  int v21; // eax
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // edi
  int y; // ebx
  UINT fStyle; // [rsp+30h] [rbp-38h]
  int v28; // [rsp+34h] [rbp-34h] BYREF
  int cy[2]; // [rsp+38h] [rbp-30h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-28h] BYREF
  tagSIZE sz; // [rsp+50h] [rbp-18h] BYREF

  if ( (*(_BYTE *)(a1 + 12) & 3) != 0 )
  {
    v9 = -1LL;
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    GetTextExtentPointW(*(HDC *)(a1 + 32), a2, v10, &sz);
    if ( (*(_BYTE *)(a1 + 16) & 0x41) != 0 )
    {
      SysColor = GetSysColor(13);
      SetBkColor(*(HDC *)(a1 + 32), SysColor);
      v12 = GetSysColor(14);
      SetTextColor(*(HDC *)(a1 + 32), v12);
      v13 = (tagRECT *)(a1 + 40);
      SysColorBrush = GetSysColorBrush(13);
      FillRect(*(HDC *)(a1 + 32), (const RECT *)(a1 + 40), SysColorBrush);
      v16 = 17;
    }
    else
    {
      v17 = GetSysColor(7);
      SetTextColor(*(HDC *)(a1 + 32), v17);
      v13 = (tagRECT *)(a1 + 40);
      v18 = GetSysColorBrush(4);
      FillRect(*(HDC *)(a1 + 32), (const RECT *)(a1 + 40), v18);
      v16 = 16;
    }
    v19 = 6;
    fStyle = 1;
    if ( (*(_BYTE *)(a1 + 16) & 6) != 0 )
    {
      fStyle = 3;
      v20 = GetSysColor(v16);
      SetTextColor(*(HDC *)(a1 + 32), v20);
    }
    v28 = 0;
    v21 = 0;
    if ( a4 )
    {
      if ( ImageList_GetIconSize(a4, &v28, cy) )
      {
        ImageList_Draw(
          a4,
          (*(_DWORD *)(a1 + 16) >> 3) & 1,
          *(HDC *)(a1 + 32),
          v13->left + 6,
          *(_DWORD *)(a1 + 44) + (*(_DWORD *)(a1 + 52) - *(_DWORD *)(a1 + 44) - cy[0]) / 2,
          fStyle);
        v21 = v28 + 6;
        v28 += 6;
      }
      else
      {
        v21 = v28;
      }
    }
    rc = *v13;
    if ( a3 != -1 || !v21 )
    {
      v22 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(0LL, v15) + 56);
      v21 = v28;
      v19 = v22 + 12;
    }
    rc.left += v19 + v21;
    rc.right -= a5;
    do
      ++v9;
    while ( a2[v9] );
    DrawTextW(*(HDC *)(a1 + 32), a2, v9, &rc, 0x8024u);
    if ( a3 != -1 )
    {
      v25 = v28 + v13->left;
      y = (*(_DWORD *)(a1 + 44) + *(_DWORD *)(a1 + 52)
                                - *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v24, v23) + 60))
        / 2;
      Shell_GetImageLists(0LL, (HIMAGELIST *)cy);
      ImageList_Draw(*(HIMAGELIST *)cy, a3, *(HDC *)(a1 + 32), v25 + 6, y, fStyle);
    }
  }
}
