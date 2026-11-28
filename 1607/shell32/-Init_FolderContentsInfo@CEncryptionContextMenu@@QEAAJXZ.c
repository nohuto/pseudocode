/*
 * XREFs of ?Init_FolderContentsInfo@CEncryptionContextMenu@@QEAAJXZ @ 0x18036AE80
 * Callers:
 *     CEncryptionContextMenuHandler_CreateInstance @ 0x18036B760 (CEncryptionContextMenuHandler_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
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
    memset_0(v2, 0, 0x9B0uLL);
    v3[68] = 0LL;
    v3[225] = 0LL;
    v3[237] = 0LL;
    v3[307] = 0LL;
    *v3 = &CEncryptFilePropSheetPage::`vftable';
    *((_DWORD *)v3 + 468) = 1;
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
