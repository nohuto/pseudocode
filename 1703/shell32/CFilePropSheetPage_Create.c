/*
 * XREFs of CFilePropSheetPage_Create @ 0x180313304
 * Callers:
 *     ?_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z @ 0x180268574 (-_DrvPrshtApply@@YAHPEAUDRIVEPROPSHEETPAGE@@@Z.c)
 *     ?Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A0B80 (-Invoke@CHideSelectedCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     EncryptDirectory @ 0x1803133D4 (EncryptDirectory.c)
 *     FileSystem_AddPages @ 0x1803134A0 (FileSystem_AddPages.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CFilePropSheetPage@@QEAAKXZ @ 0x180304D94 (-Release@CFilePropSheetPage@@QEAAKXZ.c)
 */

__int64 __fastcall CFilePropSheetPage_Create(_QWORD *a1)
{
  unsigned int v2; // edi
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rdx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = DirectUI::HAllocAndZero((DirectUI *)0x5B0);
  if ( v3 )
  {
    *v3 = &CFilePropSheetPage::`vftable';
    v3[3] = 0LL;
    v3[4] = 0LL;
    v3[161] = 0LL;
    v3[173] = 0LL;
    *((_DWORD *)v3 + 340) = 1;
    v3[175] = 0LL;
    v3[179] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v4 = DirectUI::HAllocAndZero((DirectUI *)0x2A0);
    v5 = v4;
    if ( v4 )
    {
      v4[5] = 0LL;
      *((_DWORD *)v4 + 162) = 1;
    }
    else
    {
      v5 = 0LL;
    }
    v3[161] = v5;
    v2 = v5 == 0LL ? 0x8007000E : 0;
    if ( v5 )
      *a1 = v3;
    else
      CFilePropSheetPage::Release((CFilePropSheetPage *)v3);
  }
  return v2;
}
