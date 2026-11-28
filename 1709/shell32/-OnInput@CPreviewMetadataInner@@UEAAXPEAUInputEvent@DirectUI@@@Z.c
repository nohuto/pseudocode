/*
 * XREFs of ?OnInput@CPreviewMetadataInner@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180395A00
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ @ 0x180396540 (-_CancelEdits@CPreviewMetadataInner@@IEAAXXZ.c)
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ @ 0x180397620 (-_Persist@CPreviewMetadataInner@@IEAAXXZ.c)
 */

void __fastcall CPreviewMetadataInner::OnInput(CPreviewMetadataInner *this, struct DirectUI::InputEvent *a2)
{
  if ( *((_DWORD *)a2 + 4) == 1 )
  {
    if ( !*((_DWORD *)a2 + 5) && *((_WORD *)a2 + 16) == 27 && !*((_QWORD *)this + 31) )
    {
      CPreviewMetadataInner::_CancelEdits(this);
      *((_BYTE *)a2 + 8) = 1;
    }
    if ( *((_DWORD *)a2 + 5) == 1 && *((_WORD *)a2 + 16) == 13 )
    {
      CPreviewMetadataInner::_Persist(this);
      *((_BYTE *)a2 + 8) = 1;
    }
  }
  DirectUI::Element::OnInput(this, a2);
}
