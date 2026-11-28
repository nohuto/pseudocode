/*
 * XREFs of ??1CFilePropSheetPage@@MEAA@XZ @ 0x1802F9950
 * Callers:
 *     ??_ECFilePropSheetPage@@MEAAPEAXI@Z @ 0x1801108F0 (--_ECFilePropSheetPage@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Release@CFolderContentsInfo@@QEAAKXZ @ 0x180304E00 (-Release@CFolderContentsInfo@@QEAAKXZ.c)
 */

void __fastcall CFilePropSheetPage::~CFilePropSheetPage(CFilePropSheetPage *this)
{
  __int64 v2; // rcx
  CFolderContentsInfo *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  *(_QWORD *)this = &CFilePropSheetPage::`vftable';
  v2 = *((_QWORD *)this + 173);
  *((_QWORD *)this + 173) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (CFolderContentsInfo *)*((_QWORD *)this + 161);
  *((_QWORD *)this + 161) = 0LL;
  if ( v3 )
    CFolderContentsInfo::Release(v3);
  CloseHandle(*((HANDLE *)this + 172));
  CoTaskMemFree(*((LPVOID *)this + 4));
  CoTaskMemFree(*((LPVOID *)this + 179));
  v4 = (void *)*((_QWORD *)this + 175);
  if ( v4 )
    CoTaskMemFree(v4);
  v5 = (void *)*((_QWORD *)this + 3);
  if ( v5 )
    CoTaskMemFree(v5);
}
