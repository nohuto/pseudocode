/*
 * XREFs of ?_OnChange@CMenuStaticToolbar@@MEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1804AB9D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CMenuToolbarBase@@UEAAKXZ @ 0x18002F000 (-Release@CMenuToolbarBase@@UEAAKXZ.c)
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z @ 0x18002F900 (-v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z.c)
 *     SHHandleUpdateImage @ 0x18023D1F0 (SHHandleUpdateImage.c)
 *     ?TBHasImage@@YAHPEAUHWND__@@H@Z @ 0x18049A420 (-TBHasImage@@YAHPEAUHWND__@@H@Z.c)
 *     ?v_Refresh@CMenuStaticToolbar@@MEAAXXZ @ 0x1804AC650 (-v_Refresh@CMenuStaticToolbar@@MEAAXXZ.c)
 */

__int64 __fastcall CMenuStaticToolbar::_OnChange(
        CMenuStaticToolbar *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        int a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        LPCITEMIDLIST pidlExtra)
{
  CMenuStaticToolbar *v5; // rbx
  __int64 v7; // rax
  unsigned int v8; // esi
  int updated; // edi

  v5 = (CMenuStaticToolbar *)((char *)this - 272);
  v7 = *((_QWORD *)this - 29);
  v8 = -2147467259;
  if ( v7 )
    ++*(_DWORD *)(v7 + 64);
  if ( a3 == 0x8000 )
  {
    v8 = 0;
    if ( !a4 )
    {
LABEL_11:
      CMenuStaticToolbar::v_Refresh(v5);
      goto LABEL_12;
    }
    updated = *(_DWORD *)((char *)a4 + 2);
    IEInvalidateImageList(this, a2);
    if ( pidlExtra )
    {
      updated = SHHandleUpdateImage(pidlExtra);
      if ( updated == -1 )
      {
        v8 = -2147467259;
        goto LABEL_12;
      }
    }
    else if ( updated == -1 )
    {
LABEL_10:
      CMenuStaticToolbar::v_UpdateIconSize(v5, -1, 1);
      goto LABEL_11;
    }
    if ( !(unsigned int)TBHasImage(*((HWND *)this - 32), updated) )
      goto LABEL_12;
    goto LABEL_10;
  }
LABEL_12:
  CMenuToolbarBase::Release(v5);
  return v8;
}
