/*
 * XREFs of ?GetFileSource@CSetSlideshowState@@QEAA_NPEAPEAVCFileSource@@@Z @ 0x1804BE360
 * Callers:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x18008FE0C (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1804BFD68 (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CSetSlideshowState::GetFileSource(volatile signed __int32 **this, struct CFileSource **a2)
{
  char v2; // r8
  volatile signed __int32 *v3; // rax

  if ( !*this )
    return 0;
  v2 = 1;
  _InterlockedAdd(*this, 1u);
  v3 = *this;
  *a2 = (struct CFileSource *)*this;
  if ( !v3 )
    return 0;
  return v2;
}
