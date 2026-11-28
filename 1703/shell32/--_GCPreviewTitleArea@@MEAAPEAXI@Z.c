/*
 * XREFs of ??_GCPreviewTitleArea@@MEAAPEAXI@Z @ 0x18001BAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CElementWithSite@@MEAA@XZ @ 0x180088EF4 (--1CElementWithSite@@MEAA@XZ.c)
 */

CPreviewTitleArea *__fastcall CPreviewTitleArea::`scalar deleting destructor'(CPreviewTitleArea *this, char a2)
{
  *(_QWORD *)this = &CPreviewTitleArea::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CFrameModule::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CFrameModule::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CPreviewTitleArea::`vftable'{for `IFrameModule'};
  CElementWithSite::~CElementWithSite(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
