/*
 * XREFs of ?IsCloaked@MultitaskingViewAnimationCoordinatorBase@@IEAA_NPEAUHWND__@@@Z @ 0x1803341C4
 * Callers:
 *     ?ShouldTreatItemAsMinimized@MultitaskingViewAnimationCoordinatorBase@@MEAA_NPEAUISwitchItemElement@@@Z @ 0x180334650 (-ShouldTreatItemAsMinimized@MultitaskingViewAnimationCoordinatorBase@@MEAA_NPEAUISwitchItemEleme.c)
 * Callees:
 *     <none>
 */

bool __fastcall MultitaskingViewAnimationCoordinatorBase::IsCloaked(
        MultitaskingViewAnimationCoordinatorBase *this,
        HWND__ *hwnd)
{
  char v2; // bl
  tagWINDOWCOMPOSITIONATTRIBDATA attrib; // [rsp+20h] [rbp-28h] BYREF
  int fCloaked; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+54h] [rbp+Ch]

  v6 = HIDWORD(this);
  attrib.Attrib = WCA_CLOAKED;
  attrib.pvData = &fCloaked;
  v2 = 0;
  attrib.cbData = 4;
  fCloaked = 0;
  if ( (unsigned int)GetWindowCompositionAttribute(hwnd, &attrib) )
    return fCloaked != 0;
  return v2;
}
