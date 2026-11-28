/*
 * XREFs of ?Init_FolderContentsInfo@CEncryptionContextMenu@@QEAAJXZ @ 0x1802D4AE0
 * Callers:
 *     CEncryptionContextMenuHandler_CreateInstance @ 0x1802D5430 (CEncryptionContextMenuHandler_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CEncryptionContextMenu::Init_FolderContentsInfo(CEncryptionContextMenu *this)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  _DWORD *v5; // rax

  v2 = DirectUI::HAllocAndZero((DirectUI *)0x9B0);
  v3 = v2;
  if ( v2 )
  {
    v2[68] = 0LL;
    v2[225] = 0LL;
    v2[237] = 0LL;
    v2[307] = 0LL;
    *((_DWORD *)v2 + 468) = 1;
    *v2 = &CFilePropSheetPage::`vftable';
  }
  else
  {
    v3 = 0LL;
  }
  *((_QWORD *)this + 10) = v3;
  if ( !v3 )
    return 2147942414LL;
  v5 = DirectUI::HAllocAndZero((DirectUI *)0x4A0);
  if ( v5 )
    v5[290] = 1;
  v3[225] = v5;
  return v5 != 0LL ? 0 : 0x8007000E;
}
