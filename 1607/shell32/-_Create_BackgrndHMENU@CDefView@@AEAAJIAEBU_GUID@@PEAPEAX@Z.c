/*
 * XREFs of ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180158720
 * Callers:
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180158800 (-_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18015A4A4 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800417C0 (SHGetSetSettings.c)
 *     Shell_MergeMenus @ 0x18006F9A0 (Shell_MergeMenus.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18006FC6C (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800753C8 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     SHRestricted @ 0x1800FB3A0 (SHRestricted.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x180159BBC (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z @ 0x18015BD50 (-_CheckCurrentViewMenuItem@CDefView@@AEAAIPEAUHMENU__@@@Z.c)
 *     ?Create_CDVBackgroundHMENU@@YAJPEAUHMENU__@@PEAUHWND__@@PEAVCDefView@@AEBU_GUID@@PEAPEAX@Z @ 0x18015F474 (-Create_CDVBackgroundHMENU@@YAJPEAUHMENU__@@PEAUHWND__@@PEAVCDefView@@AEBU_GUID@@PEAPEAX@Z.c)
 *     Def_InitEditCommands @ 0x18018E8F8 (Def_InitEditCommands.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CDefView::_Create_BackgrndHMENU(CDefView *this, UINT uPosition, const struct _GUID *a3, void **a4)
{
  unsigned int v7; // ebx
  HMENU v8; // rdi
  const struct _GUID *v9; // r9
  HMENU hSubMenu; // r14
  unsigned __int16 v12; // r8
  unsigned __int16 v13; // r8
  WCHAR *v14; // rbx
  WCHAR *v15; // rbx
  HMENU v16; // rbx
  HMENU v17; // rbx
  WCHAR *lpNewItem; // [rsp+20h] [rbp-79h]
  WCHAR *lpNewItema; // [rsp+20h] [rbp-79h]
  LPCWSTR v20; // [rsp+30h] [rbp-69h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v21; // [rsp+38h] [rbp-61h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-39h] BYREF

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = SHLoadPopupMenu(g_hinst, 0xD7u);
  if ( v8 )
  {
    Def_InitEditCommands(0LL, v8, 28672LL, *((_QWORD *)this + 89), 1, *((_QWORD *)this + 69), v20);
    if ( (*((_DWORD *)this + 200) & 0x10000000) != 0 )
    {
      DeleteMenu(v8, 0x7033u, 0);
      mii.cbSize = 80;
      mii.fMask = 4;
      memset_0(&mii.fType, 0, 0x48uLL);
      GetMenuItemInfoW(v8, 0x7002u, 0, &mii);
      hSubMenu = mii.hSubMenu;
      if ( mii.hSubMenu )
      {
        DeleteMenu(mii.hSubMenu, 0x704Bu, 0);
        DeleteMenu(hSubMenu, 0x704Cu, 0);
        DeleteMenu(hSubMenu, 0x704Du, 0);
        DeleteMenu(hSubMenu, 0x7051u, 0);
        DeleteMenu(hSubMenu, 0x7052u, 0);
        CDefView::_CheckCurrentViewMenuItem(this, hSubMenu);
        if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                    g_hinst,
                    31157LL,
                    v12,
                    (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                    lpNewItem,
                    (char *)&v20) >= 0 )
        {
          v14 = (WCHAR *)v20;
          ModifyMenuW(hSubMenu, 0x7071u, 0, 0x7071uLL, v20);
          LocalFree(v14);
        }
        if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                    g_hinst,
                    31158LL,
                    v13,
                    (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                    lpNewItema,
                    (char *)&v20) >= 0 )
        {
          v15 = (WCHAR *)v20;
          ModifyMenuW(hSubMenu, 0x7074u, 0, 0x7074uLL, v20);
          LocalFree(v15);
        }
        if ( !SHRestricted(REST_CLASSICSHELL) )
        {
          v16 = (HMENU)SHLoadMenuPopup(g_hinst, 218LL);
          if ( v16 )
          {
            SHGetSetSettings(&v21, 0x4000u, 0);
            if ( (*(_WORD *)&v21 & 0x1000) == 0 )
              CheckMenuItem(v16, 0x7402u, 8u);
            Shell_MergeMenus(hSubMenu, v16, 0xFFFFFFFF, 0, 0xFFFFFFFF, 3u);
            DestroyMenu(v16);
          }
        }
      }
    }
    CDefView::_InitViewMenu(this, v8);
    if ( uPosition )
    {
      mii.cbSize = 80;
      mii.fMask = 4;
      memset_0(&mii.fType, 0, 0x48uLL);
      GetMenuItemInfoW(v8, uPosition, 0, &mii);
      v17 = mii.hSubMenu;
      RemoveMenu(v8, uPosition, 0);
      DestroyMenu(v8);
      v8 = v17;
    }
    return (unsigned int)Create_CDVBackgroundHMENU(v8, *((HWND *)this + 79), this, v9, a4);
  }
  return v7;
}
