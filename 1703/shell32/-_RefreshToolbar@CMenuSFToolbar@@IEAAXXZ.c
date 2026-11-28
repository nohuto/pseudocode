/*
 * XREFs of ?_RefreshToolbar@CMenuSFToolbar@@IEAAXXZ @ 0x1804A9928
 * Callers:
 *     ?OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1804A6A40 (-OnDropDDT@CMenuSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804A77C0 (-_DefWindowProc@CMenuSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x1804A7BD0 (-_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ @ 0x1804AA010 (-_ToolbarChanged@CMenuSFToolbar@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_AddChevron@CMenuSFToolbar@@IEAAXXZ @ 0x1804A7458 (-_AddChevron@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?_RemoveChevron@CMenuSFToolbar@@IEAAXXZ @ 0x1804A9B74 (-_RemoveChevron@CMenuSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::_RefreshToolbar(HWND *this)
{
  int v2; // r14d
  HWND v3; // rcx
  int WindowRect; // edi
  int v5; // eax
  int v6; // eax
  int v7; // ecx
  int v8; // esi
  int v9; // ecx
  int v10; // edi
  WPARAM v11; // r15
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // ecx
  __int16 v16; // ax
  LPARAM v17; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int8 v18; // [rsp+28h] [rbp-58h]
  __int64 v19; // [rsp+30h] [rbp-50h]
  LPARAM lParam; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h]
  tagRECT Rect; // [rsp+50h] [rbp-30h] BYREF
  tagRECT v23; // [rsp+60h] [rbp-20h] BYREF

  v2 = SendMessageW(this[30], 0x418u, 0LL, 0LL);
  if ( v2 > 1 )
  {
    v3 = this[30];
    lParam = 0LL;
    v21 = 0LL;
    WindowRect = GetWindowRect(v3, &Rect);
    if ( WindowRect )
    {
      WindowRect = SendMessageW(this[30], 0x41Du, 0LL, (LPARAM)&lParam);
      if ( !WindowRect && *((_DWORD *)this + 109) != -1 )
      {
        v5 = SendMessageW(this[30], 0x419u, *((int *)this + 109), 0LL);
        WindowRect = SendMessageW(this[30], 0x41Du, v5, (LPARAM)&lParam);
      }
    }
    CMenuSFToolbar::_RemoveChevron((CMenuSFToolbar *)this);
    if ( WindowRect )
    {
      v6 = Rect.bottom - Rect.top;
      if ( Rect.bottom - Rect.top > 0 )
      {
        v7 = HIDWORD(v21) - HIDWORD(lParam);
        if ( HIDWORD(v21) - HIDWORD(lParam) > 0 )
        {
          v8 = v6 / v7;
          if ( v6 / v7 >= v2 || (v9 = *((_DWORD *)this + 124), (v9 & 8) != 0) )
          {
            *((_DWORD *)this + 124) &= ~1u;
          }
          else
          {
            --v8;
            *((_DWORD *)this + 124) = v9 | 1;
          }
          *((_DWORD *)this + 110) = 0;
          v10 = 0;
          v11 = 0LL;
          do
          {
            SendMessageW(this[49], 0x417u, v11, (LPARAM)&v17);
            v12 = v19;
            if ( v19 )
              v13 = *(_DWORD *)(v19 + 12);
            else
              v13 = 0;
            if ( v10 >= v8 )
            {
              v15 = v18 & 0xF3 | 8;
              v14 = v13 | 0x480;
            }
            else
            {
              v14 = v13 & 0xFFFFFB7F;
              v15 = v18 & 0xF3 | 4;
              ++*((_DWORD *)this + 110);
            }
            *(_DWORD *)(v12 + 12) = v14;
            if ( v15 != v18 )
              SendMessageW(this[30], 0x411u, SHIDWORD(v17), v15);
            ++v10;
            ++v11;
          }
          while ( v10 < v2 );
        }
      }
    }
    if ( ((_BYTE)this[62] & 1) != 0 )
      CMenuSFToolbar::_AddChevron((CMenuSFToolbar *)this);
  }
  GetClientRect(this[30], &v23);
  v16 = SendMessageW(this[30], 0x456u, 0LL, 0LL);
  SendMessageW(
    this[30],
    0x43Bu,
    0LL,
    (unsigned __int16)(LOWORD(v23.right) - 2 * v16 - LOWORD(v23.left)) | (unsigned __int64)((unsigned __int16)(LOWORD(v23.right) - 2 * v16 - LOWORD(v23.left)) << 16));
}
