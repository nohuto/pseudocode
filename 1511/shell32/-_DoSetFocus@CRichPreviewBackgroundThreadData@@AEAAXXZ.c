/*
 * XREFs of ?_DoSetFocus@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1804A7280
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804A7DD0 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x1804A7C38 (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x1804A7C64 (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::_DoSetFocus(
        CRichPreviewBackgroundThreadData *this,
        const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rdx

  if ( *((_QWORD *)this + 13) )
  {
    if ( (int)CRichPreviewBackgroundThreadData::_ResetProcessingEvent(this, a2) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 56LL))(*((_QWORD *)this + 13));
      CRichPreviewBackgroundThreadData::_SetProcessingEvent(this, v3);
    }
  }
}
