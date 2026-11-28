/*
 * XREFs of ?_DoWindowResized@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1804A74DC
 * Callers:
 *     ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804A7DD0 (-s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x1804A7C38 (-_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 *     ?_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x1804A7C64 (-_SetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z.c)
 */

void __fastcall CRichPreviewBackgroundThreadData::_DoWindowResized(
        CRichPreviewBackgroundThreadData *this,
        const unsigned __int16 *a2)
{
  HWND v3; // rcx
  const unsigned __int16 *v4; // rdx
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_QWORD *)this + 13) && (int)CRichPreviewBackgroundThreadData::_ResetProcessingEvent(this, a2) >= 0 )
  {
    v3 = (HWND)*((_QWORD *)this + 4);
    Rect = 0LL;
    if ( GetClientRect(v3, &Rect) )
    {
      MoveWindow(*((HWND *)this + 6), 0, 0, Rect.right - Rect.left, Rect.bottom - Rect.top, 0);
      (*(void (__fastcall **)(_QWORD, tagRECT *))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13), &Rect);
    }
    CRichPreviewBackgroundThreadData::_SetProcessingEvent(this, v4);
  }
}
