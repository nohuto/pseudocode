/*
 * XREFs of ??1CFilePropSheetPage@@MEAA@XZ @ 0x18038FD68
 * Callers:
 *     ??_ECFilePropSheetPage@@MEAAPEAXI@Z @ 0x18036A7D0 (--_ECFilePropSheetPage@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x18039AC78 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 */

void __fastcall CFilePropSheetPage::~CFilePropSheetPage(CFilePropSheetPage *this)
{
  __int64 v2; // rcx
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
