/*
 * XREFs of ?Release@CReadingPaneCallback@@UEAAKXZ @ 0x180089CD0
 * Callers:
 *     ?CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z @ 0x180089C38 (-CreateInstance@CReadingPaneCallback@@SAJPEAUHWND__@@PEAPEAUIPreviewHostCallback@@@Z.c)
 *     ?Release@CReadingPaneCallback@@W7EAAKXZ @ 0x1801BCF10 (-Release@CReadingPaneCallback@@W7EAAKXZ.c)
 * Callees:
 *     ??_GCAdvancedDlgEventListener@@UEAAPEAXI@Z @ 0x180089D2C (--_GCAdvancedDlgEventListener@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CReadingPaneCallback::Release(CReadingPaneCallback *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CAdvancedDlgEventListener::`scalar deleting destructor'(this, 1u);
  return v1;
}
