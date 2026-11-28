/*
 * XREFs of ?_SetInitialFileAttribs@CFilePropSheetPage@@IEAAXKK@Z @ 0x1803A7704
 * Callers:
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18036A92C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x18036ABF8 (-InitSinglePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18039C434 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803A69A0 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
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
    *((_DWORD *)this + 454) = 2;
  else
    *((_DWORD *)this + 454) = a2 & 1;
  if ( (v3 & 2) != 0 )
    *((_DWORD *)this + 455) = 2;
  else
    *((_DWORD *)this + 455) = ((unsigned __int8)a2 >> 1) & 1;
  if ( (v3 & 0x20) != 0 )
    *((_DWORD *)this + 456) = 2;
  else
    *((_DWORD *)this + 456) = ((unsigned __int8)a2 >> 5) & 1;
  if ( ((a3 ^ (unsigned __int16)a2) & 0x2000) != 0 )
    *((_DWORD *)this + 457) = 2;
  else
    *((_DWORD *)this + 457) = ((a2 >> 13) & 1) == 0;
  if ( ((a3 ^ (unsigned __int16)a2) & 0x800) != 0 )
    *((_DWORD *)this + 458) = 2;
  else
    *((_DWORD *)this + 458) = (a2 >> 11) & 1;
  if ( ((a3 ^ (unsigned __int16)a2) & 0x4000) != 0 )
    *((_DWORD *)this + 459) = 2;
  else
    *((_DWORD *)this + 459) = (a2 >> 14) & 1;
}
