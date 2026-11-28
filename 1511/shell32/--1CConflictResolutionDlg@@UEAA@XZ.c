/*
 * XREFs of ??1CConflictResolutionDlg@@UEAA@XZ @ 0x180414134
 * Callers:
 *     ??_GCConflictResolutionDlg@@UEAAPEAXI@Z @ 0x1804141D0 (--_GCConflictResolutionDlg@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?DestroyCallback@?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAUIShellItem@@PEAX@Z1@Z @ 0x18006A8E4 (-DestroyCallback@-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAXP6AHPEAU.c)
 *     DPA_Destroy @ 0x1800E0B90 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1800F0C10 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x180111460 (DPA_DestroyCallback.c)
 */

void __fastcall CConflictResolutionDlg::~CConflictResolutionDlg(CConflictResolutionDlg *this)
{
  DirectUI::DUIXmlParser *v2; // rcx
  HDPA *v3; // rdi

  *(_QWORD *)this = &CConflictResolutionDlg::`vftable';
  v2 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 32);
  if ( v2 )
    DirectUI::DUIXmlParser::Destroy(v2);
  v3 = (HDPA *)((char *)this + 392);
  CDPA<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::DestroyCallback((struct _DPA **)this + 49);
  if ( *((_QWORD *)this + 49) && !IsProcessShutdownInProgress() && *v3 )
  {
    g_pfn_DPA_DestroyCallback(*v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *v3 = 0LL;
    DPA_Destroy(0LL);
    *v3 = 0LL;
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 46);
  DirectUI::HWNDElement::~HWNDElement(this);
}
