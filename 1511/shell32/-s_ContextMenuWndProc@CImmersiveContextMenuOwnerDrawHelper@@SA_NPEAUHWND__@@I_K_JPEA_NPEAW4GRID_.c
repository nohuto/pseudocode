/*
 * XREFs of ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1805CF02C
 * Callers:
 *     ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1802BA570 (-_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UEAAHPEAUHWND__@@I_K_JPEAHPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1805CEEA0 (-ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@UEAAHPEAUHWND__@@I_K_JPEAHPEAW4GRID_HO.c)
 * Callees:
 *     sub_18016098C @ 0x18016098C (sub_18016098C.c)
 *     sub_180160D08 @ 0x180160D08 (sub_180160D08.c)
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z @ 0x1805CE648 (-HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z.c)
 *     sub_1805CF3C4 @ 0x1805CF3C4 (sub_1805CF3C4.c)
 */

bool __fastcall CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(
        HWND a1,
        int a2,
        ImmersiveContextMenuHelper *a3,
        unsigned int *a4,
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
      v15 = sub_180160D08(a1, (__int64)a4, (__int64)a3, (unsigned int)a4);
      goto LABEL_13;
    case 44:
      WindowLongW = GetWindowLongW(a1, -20);
      v15 = sub_18016098C(a1, a4, (WindowLongW & 0x400000) != 0, v14);
LABEL_13:
      v12 = v15 >= 0;
      break;
    case 279:
      ImmersiveContextMenuHelper::HandleMergedMenus(a3, a1, (HWND)a3);
      break;
    case 517:
      LODWORD(a5) = (unsigned __int16)a4;
      HIDWORD(a5) = WORD1(a4);
      sub_1805CF3C4(a1, a5, &v18);
      v12 = v18;
      break;
  }
  v16 = dword_18070FC24;
  if ( !dword_18070FC24 )
  {
    v16 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
    dword_18070FC24 = v16;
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
