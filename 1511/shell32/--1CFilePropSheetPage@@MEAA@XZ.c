/*
 * XREFs of ??1CFilePropSheetPage@@MEAA@XZ @ 0x18033B874
 * Callers:
 *     ??_ECFilePropSheetPage@@MEAAPEAXI@Z @ 0x1802D4430 (--_ECFilePropSheetPage@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180346968 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 */

void __fastcall CFilePropSheetPage::~CFilePropSheetPage(CFilePropSheetPage *this)
{
  __int64 v2; // rsi
  CFolderContentsInfo *v3; // rcx

  *(_QWORD *)this = &CFilePropSheetPage::`vftable';
  v2 = *((_QWORD *)this + 237);
  *((_QWORD *)this + 237) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (CFolderContentsInfo *)*((_QWORD *)this + 225);
  *((_QWORD *)this + 225) = 0LL;
  if ( v3 )
    CFolderContentsInfo::Release(v3);
  CloseHandle(*((HANDLE *)this + 236));
  CoTaskMemFree(*((LPVOID *)this + 68));
  CoTaskMemFree(*((LPVOID *)this + 307));
}
