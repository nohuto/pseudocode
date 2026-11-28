/*
 * XREFs of ?SetMaintainAspectRatio@CDCompAbstractThumbnail@@MEAAX_N@Z @ 0x1800CD3F0
 * Callers:
 *     ?RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z @ 0x1800E0860 (-RuntimeClassInitialize@CSwitchItemElement@@QEAAJAEBUSwitchItemElementInitializeArgs@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDCompAbstractThumbnail::SetMaintainAspectRatio(
        CDCompAbstractThumbnail *this,
        bool fMaintainAspectRatio)
{
  LOBYTE(this->_outerFrame.m_verticalEdgeScale.ptr_) = fMaintainAspectRatio;
}
