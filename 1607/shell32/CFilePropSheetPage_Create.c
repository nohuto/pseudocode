/*
 * XREFs of CFilePropSheetPage_Create @ 0x1803A88CC
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x1803141B4 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803432A0 (-Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     EncryptDirectory @ 0x1803A8984 (EncryptDirectory.c)
 *     FileSystem_AddPages @ 0x1803A8A50 (FileSystem_AddPages.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x18039ABFC (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 */

__int64 __fastcall CFilePropSheetPage_Create(CFilePropSheetPage **a1)
{
  unsigned int v2; // edi
  CFilePropSheetPage *v3; // rax
  CFilePropSheetPage *v4; // rbx
  _DWORD *v5; // rax

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = (CFilePropSheetPage *)DirectUI::HAllocAndZero((DirectUI *)0x9B0);
  v4 = v3;
  if ( v3 )
  {
    *((_QWORD *)v3 + 68) = 0LL;
    *((_QWORD *)v3 + 225) = 0LL;
    *((_QWORD *)v3 + 237) = 0LL;
    *((_QWORD *)v3 + 307) = 0LL;
    *(_QWORD *)v3 = &CFilePropSheetPage::`vftable';
    *((_DWORD *)v3 + 468) = 1;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    v5 = DirectUI::HAllocAndZero((DirectUI *)0x4A0);
    if ( v5 )
      v5[290] = 1;
    *((_QWORD *)v4 + 225) = v5;
    if ( v5 )
    {
      v2 = 0;
      *a1 = v4;
    }
    else
    {
      CFilePropSheetPage::Release(v4);
    }
  }
  return v2;
}
