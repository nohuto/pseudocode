/*
 * XREFs of ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z @ 0x180251A1C
 * Callers:
 *     ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z @ 0x180251A1C (-_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z.c)
 *     ?_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@@Z @ 0x180251E54 (-_HandlePartialSelectionInvoke@CDefFolderMenu@@AEAAJPEAU_CMINVOKECOMMANDINFO@@W4SELECTIONFLAG@1@.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z @ 0x180251A1C (-_FindVerbByMenuText@CDefFolderMenu@@AEAAJPEAUIContextMenu@@PEBGPEAUHMENU__@@PEAI@Z.c)
 */

__int64 __fastcall CDefFolderMenu::_FindVerbByMenuText(
        CDefFolderMenu *this,
        struct IContextMenu *a2,
        const unsigned __int16 *a3,
        HMENU a4,
        unsigned int *a5)
{
  int VerbByMenuText; // edi
  signed int v7; // ebx
  HMENU v8; // rbx
  signed int v9; // esi
  HMENU hSubMenu; // r9
  __int64 v11; // rsi
  __int64 v17; // [rsp+58h] [rbp-A8h] BYREF
  tagMENUITEMINFOW mii; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v19[16]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR String[80]; // [rsp+C0h] [rbp-40h] BYREF

  VerbByMenuText = -2147467259;
  *a5 = -1;
  v7 = 0;
  do
  {
    if ( v7 >= GetMenuItemCount(a4) )
      break;
    if ( GetMenuStringW(a4, v7, String, 80, 0x400u) )
    {
      if ( !StrCmpCW(a3, String) )
      {
        mii.cbSize = 80;
        memset_0(&mii.fMask, 0, 0x4CuLL);
        mii.fMask = 3;
        if ( GetMenuItemInfoW(a4, v7, 1024, &mii) )
        {
          VerbByMenuText = (mii.fState & 3) != 0;
          *a5 = mii.wID;
        }
      }
    }
    ++v7;
  }
  while ( VerbByMenuText < 0 );
  if ( VerbByMenuText < 0 )
  {
    v17 = 0LL;
    ((void (__fastcall *)(struct IContextMenu *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
      a2,
      &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719,
      &v17);
    v8 = a4;
    v9 = 0;
    do
    {
      if ( v9 >= GetMenuItemCount(v8) )
        break;
      mii.cbSize = 80;
      mii.fMask = 4;
      memset_0(&mii.fType, 0, 0x48uLL);
      if ( GetMenuItemInfoW(v8, v9, 1024, &mii) )
      {
        hSubMenu = mii.hSubMenu;
        if ( mii.hSubMenu )
        {
          if ( v17 )
          {
            (*(void (__fastcall **)(__int64, __int64, HMENU, _QWORD, _BYTE *))(*(_QWORD *)v17 + 56LL))(
              v17,
              279LL,
              mii.hSubMenu,
              v9,
              v19);
            hSubMenu = mii.hSubMenu;
            v8 = a4;
          }
          VerbByMenuText = CDefFolderMenu::_FindVerbByMenuText(this, a2, a3, hSubMenu, a5);
        }
      }
      ++v9;
    }
    while ( VerbByMenuText < 0 );
    v11 = v17;
    v17 = 0LL;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)VerbByMenuText;
}
