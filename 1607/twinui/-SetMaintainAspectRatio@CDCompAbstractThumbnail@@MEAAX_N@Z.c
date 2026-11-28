/*
 * XREFs of ?SetMaintainAspectRatio@CDCompAbstractThumbnail@@MEAAX_N@Z @ 0x1800AA0A0
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z @ 0x1800A6670 (-RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDCompAbstractThumbnail::SetMaintainAspectRatio(CDCompAbstractThumbnail *this, char a2)
{
  *((_BYTE *)this + 408) = a2;
}
