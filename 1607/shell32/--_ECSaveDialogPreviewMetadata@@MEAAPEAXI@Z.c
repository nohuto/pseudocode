/*
 * XREFs of ??_ECSaveDialogPreviewMetadata@@MEAAPEAXI@Z @ 0x18013A210
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180053B00 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x1801134C0 (--1CElementWithSite@@MEAA@XZ.c)
 */

CSaveDialogPreviewMetadata *__fastcall CSaveDialogPreviewMetadata::`vector deleting destructor'(
        CSaveDialogPreviewMetadata *this,
        char a2)
{
  *(_QWORD *)this = &CSaveDialogPreviewMetadata::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CSaveDialogPreviewMetadata::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CSaveDialogPreviewMetadata::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CSaveDialogPreviewMetadata::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
