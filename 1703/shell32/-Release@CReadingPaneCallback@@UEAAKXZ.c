/*
 * XREFs of ?Release@CReadingPaneCallback@@UEAAKXZ @ 0x18001BC70
 * Callers:
 *     ?CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z @ 0x18001BBDC (-CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z.c)
 *     ?Release@CReadingPaneCallback@@W7EAAKXZ @ 0x18011AE30 (-Release@CReadingPaneCallback@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCAdvancedDlgEventListener@@UEAAPEAXI@Z @ 0x18001BCB4 (--_GCAdvancedDlgEventListener@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CReadingPaneCallback::Release(CReadingPaneCallback *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CAdvancedDlgEventListener::`scalar deleting destructor'(this, 1u);
  return v1;
}
