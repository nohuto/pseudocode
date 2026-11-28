/*
 * XREFs of ?SetSite@CTemplateBackground@@UEAAJPEAUIUnknown@@@Z @ 0x18009E800
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConnectToView@CTemplateBackground@@AEAAJH@Z @ 0x18009E5FC (-_ConnectToView@CTemplateBackground@@AEAAJH@Z.c)
 *     ?_SetFolderType@CTemplateBackground@@AEAAJXZ @ 0x18009E850 (-_SetFolderType@CTemplateBackground@@AEAAJXZ.c)
 */

__int64 __fastcall CTemplateBackground::SetSite(IUnknown **this, struct IUnknown *a2)
{
  IUnknown_Set(this + 1, a2);
  CTemplateBackground::_ConnectToView(this - 25, a2 != 0LL);
  CTemplateBackground::_SetFolderType((CTemplateBackground *)(this - 25));
  return 0LL;
}
