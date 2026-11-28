/*
 * XREFs of ?_SHPrettyMenu@@YAXPEAUHMENU__@@@Z @ 0x18033733C
 * Callers:
 *     ?ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z @ 0x180337054 (-ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z.c)
 * Callees:
 *     ?_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z @ 0x180337298 (-_SHIsMenuSeparator2@@YAHPEAUHMENU__@@HPEAH@Z.c)
 */

void __fastcall _SHPrettyMenu(HMENU hm)
{
  int v1; // esi
  int v3; // r14d
  signed int i; // ebx
  int fIsNamed; // [rsp+38h] [rbp+10h] BYREF

  v1 = 1;
  v3 = 1;
  for ( i = GetMenuItemCount(hm) - 1; i > 0; --i )
  {
    if ( (unsigned int)_SHIsMenuSeparator2(hm, i, &fIsNamed) )
    {
      if ( v1 )
      {
        if ( !fIsNamed || v3 )
        {
          DeleteMenu(hm, i, 0x400u);
        }
        else
        {
          DeleteMenu(hm, i + 1, 0x400u);
          v3 = fIsNamed;
        }
      }
      else
      {
        v3 = fIsNamed;
        v1 = 1;
      }
    }
    else
    {
      v1 = 0;
    }
  }
  while ( (unsigned int)_SHIsMenuSeparator2(hm, 0, 0LL) )
    DeleteMenu(hm, 0, 0x400u);
}
