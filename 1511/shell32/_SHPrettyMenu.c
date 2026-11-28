/*
 * XREFs of _SHPrettyMenu @ 0x1804F3E48
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x180162270 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1802B785C (-_InitArrangeByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1802B7B14 (-_InitGroupByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z @ 0x1802B7DBC (-_InitSortByMenu@CDefView@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z @ 0x1802B7FC4 (-_InitViewMenu@CDefView@@AEAAXPEAUHMENU__@@@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x1802BA10C (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 *     ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z @ 0x1802C28EC (-Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z.c)
 *     ?SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z @ 0x180374B50 (-SHTrackContextMenu@@YAJPEAUIContextMenu@@PEAUHWND__@@IHHPEAUtagTPMPARAMS@@I@Z.c)
 *     ?GetContextMenu@CMVPRichEditOleCallback@@UEAAJGPEAUIOleObject@@PEAU_charrange@@PEAPEAUHMENU__@@@Z @ 0x180399020 (-GetContextMenu@CMVPRichEditOleCallback@@UEAAJGPEAUIOleObject@@PEAU_charrange@@PEAPEAUHMENU__@@@.c)
 * Callees:
 *     _SHIsMenuSeparator2 @ 0x1800C797C (_SHIsMenuSeparator2.c)
 */

__int64 __fastcall SHPrettyMenu(HMENU hmenu)
{
  int v1; // esi
  int v3; // r14d
  signed int i; // ebx
  __int64 result; // rax
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = 1;
  v3 = 1;
  for ( i = GetMenuItemCount(hmenu) - 1; i > 0; --i )
  {
    if ( (unsigned int)SHIsMenuSeparator2(hmenu, i, &v6) )
    {
      if ( v1 )
      {
        if ( !v6 || v3 )
        {
          DeleteMenu(hmenu, i, 0x400u);
        }
        else
        {
          DeleteMenu(hmenu, i + 1, 0x400u);
          v3 = v6;
        }
      }
      else
      {
        v3 = v6;
        v1 = 1;
      }
    }
    else
    {
      v1 = 0;
    }
  }
  while ( 1 )
  {
    result = SHIsMenuSeparator2(hmenu, 0, 0LL);
    if ( !(_DWORD)result )
      break;
    DeleteMenu(hmenu, 0, 0x400u);
  }
  return result;
}
