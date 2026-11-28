/*
 * XREFs of ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1804CFFBC
 * Callers:
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801D345C (-_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UEAAHPEAUHWND__@@I_K_JPEAHPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1804CFE60 (-ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UEAAHPEAUHWND__@@I_K_JPEAHPEAW4GRID_HO.c)
 * Callees:
 *     s_OnMeasureItem @ 0x1801055D8 (s_OnMeasureItem.c)
 *     s_OnDrawItem @ 0x18010596C (s_OnDrawItem.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1804CF630 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     s_HitTestContextMenu @ 0x1804D035C (s_HitTestContextMenu.c)
 */

bool __fastcall CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
        HWND a1,
        int a2,
        ImmersiveContextMenuHelper *a3,
        __int64 a4,
        bool *a5,
        enum GRID_HOW_SELECTED_FLAGS *a6)
{
  bool *v6; // rsi
  int v8; // r15d
  enum GRID_HOW_SELECTED_FLAGS *v11; // rdi
  bool v12; // bl
  LONG WindowLongW; // eax
  unsigned int v14; // r9d
  int v15; // eax
  UINT v16; // eax
  bool v18; // [rsp+58h] [rbp+10h] BYREF

  v6 = a5;
  v8 = (int)a3;
  if ( a5 )
    *a5 = 0;
  v11 = a6;
  if ( a6 )
    *(_DWORD *)a6 = 0;
  v12 = 0;
  v18 = 0;
  switch ( a2 )
  {
    case 43:
      v15 = s_OnDrawItem(a1, a4, (__int64)a3, a4);
      goto LABEL_13;
    case 44:
      WindowLongW = GetWindowLongW(a1, -20);
      v15 = s_OnMeasureItem(a1, a4, (WindowLongW & 0x400000) != 0, v14);
LABEL_13:
      v12 = v15 >= 0;
      break;
    case 279:
      ImmersiveContextMenuHelper::HandleMergedMenus(a3, a1, (HWND)a3);
      break;
    case 517:
      LODWORD(a5) = (unsigned __int16)a4;
      HIDWORD(a5) = WORD1(a4);
      s_HitTestContextMenu(a1, a5, &v18);
      v12 = v18;
      break;
  }
  v16 = dword_1805F231C;
  if ( !dword_1805F231C )
  {
    v16 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
    dword_1805F231C = v16;
  }
  if ( a2 == v16 )
  {
    if ( v11 )
      *(_DWORD *)v11 = v8;
    v12 = 1;
    if ( v6 )
      *v6 = 1;
  }
  return v12;
}
