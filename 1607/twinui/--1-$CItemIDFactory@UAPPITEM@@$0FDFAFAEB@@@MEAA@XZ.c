/*
 * XREFs of ??1?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@MEAA@XZ @ 0x18026FDFC
 * Callers:
 *     ??1?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@UEAA@XZ @ 0x18026FDD4 (--1-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@UEAA@XZ.c)
 *     ??_G?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@MEAAPEAXI@Z @ 0x1803E9250 (--_G-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void **__fastcall CItemIDFactory<APPITEM,1397772353>::~CItemIDFactory<APPITEM,1397772353>(_QWORD *a1)
{
  void **result; // rax
  __int64 v2; // rcx

  result = &CItemIDFactory<APPITEM,1397772353>::`vftable';
  *a1 = &CItemIDFactory<APPITEM,1397772353>::`vftable';
  v2 = a1[1];
  if ( v2 )
    return (void **)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return result;
}
