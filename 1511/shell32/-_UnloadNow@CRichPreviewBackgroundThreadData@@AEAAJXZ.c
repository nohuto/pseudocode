/*
 * XREFs of ?_UnloadNow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x1804A7D38
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804A7DD0 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180014BA4 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1804A6FC0 (-_CleanupTempFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x1804A7C38 (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x1804A7C64 (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::_UnloadNow(
        CRichPreviewBackgroundThreadData *this,
        const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  const unsigned __int16 *v4; // rdx

  v3 = -2147467259;
  if ( *((_QWORD *)this + 13)
    && *((_DWORD *)this + 17)
    && (int)CRichPreviewBackgroundThreadData::_ResetProcessingEvent((HANDLE *)this, a2) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 48LL))(*((_QWORD *)this + 13));
    IUnknown_SetSite(*((IUnknown **)this + 13), 0LL);
    CRichPreviewBackgroundThreadData::_CleanupTempFile(this);
    *((_DWORD *)this + 17) = 0;
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 15);
    CRichPreviewBackgroundThreadData::_SetProcessingEvent((HANDLE *)this, v4);
  }
  return v3;
}
