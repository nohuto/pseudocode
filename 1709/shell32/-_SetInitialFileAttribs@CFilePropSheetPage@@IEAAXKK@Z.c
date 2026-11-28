/*
 * XREFs of ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x18030FD34
 * Callers:
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18010EE28 (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18010F0C4 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x180304324 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18030EF14 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CFilePropSheetPage::_SetInitialFileAttribs(
        CFilePropSheetPage *this,
        unsigned int a2,
        unsigned __int16 a3)
{
  char v3; // r9

  v3 = a3 ^ a2;
  if ( (((unsigned __int8)a3 ^ (unsigned __int8)a2) & 1) != 0 )
    *((_DWORD *)this + 326) = 2;
  else
    *((_DWORD *)this + 326) = a2 & 1;
  if ( (v3 & 2) != 0 )
    *((_DWORD *)this + 327) = 2;
  else
    *((_DWORD *)this + 327) = ((unsigned __int8)a2 >> 1) & 1;
  if ( (v3 & 0x20) != 0 )
    *((_DWORD *)this + 328) = 2;
  else
    *((_DWORD *)this + 328) = ((unsigned __int8)a2 >> 5) & 1;
  if ( ((a3 ^ (unsigned __int16)a2) & 0x2000) != 0 )
    *((_DWORD *)this + 329) = 2;
  else
    *((_DWORD *)this + 329) = ((a2 >> 13) & 1) == 0;
  if ( ((a3 ^ (unsigned __int16)a2) & 0x800) != 0 )
    *((_DWORD *)this + 330) = 2;
  else
    *((_DWORD *)this + 330) = (a2 >> 11) & 1;
  if ( ((a3 ^ (unsigned __int16)a2) & 0x4000) != 0 )
    *((_DWORD *)this + 331) = 2;
  else
    *((_DWORD *)this + 331) = (a2 >> 14) & 1;
}
