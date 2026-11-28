/*
 * XREFs of ??1CSummaryPage@@EEAA@XZ @ 0x1802CF54C
 * Callers:
 *     ??_GCSummaryPage@@EEAAPEAXI@Z @ 0x1802CF628 (--_GCSummaryPage@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180090468 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

void __fastcall CSummaryPage::~CSummaryPage(CSummaryPage *this)
{
  *(_QWORD *)this = &CSummaryPage::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 1) = &CSummaryPage::`vftable'{for `IShellPropSheetExt'};
  *((_QWORD *)this + 2) = &CSummaryPage::`vftable'{for `ISubItemCallback'};
  *((_QWORD *)this + 3) = &CSummaryPage::`vftable'{for `CObjectWindow'};
  CoTaskMemFree(*((LPVOID *)this + 7));
  SafeRelease<IShellItemArray>((__int64 *)this + 8);
  SafeRelease<IDataObject>((CIDLDataObj **)this + 6);
  *((_QWORD *)this + 3) = &CObjectWindow::`vftable';
}
