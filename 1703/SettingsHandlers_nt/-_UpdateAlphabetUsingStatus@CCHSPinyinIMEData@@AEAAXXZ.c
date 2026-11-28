/*
 * XREFs of ?_UpdateAlphabetUsingStatus@CCHSPinyinIMEData@@AEAAXXZ @ 0x18010B3B0
 * Callers:
 *     ?SetOpenEmoticonSymbolViewKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z @ 0x1801053C0 (-SetOpenEmoticonSymbolViewKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z.c)
 *     ?SetOpenEmoticonSymbolViewKeyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x1801054D0 (-SetOpenEmoticonSymbolViewKeyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetOutputCharsetSwitchKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z @ 0x180105688 (-SetOutputCharsetSwitchKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z.c)
 *     ?SetOutputCharsetSwitchKeyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180105794 (-SetOutputCharsetSwitchKeyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x1801087B0 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 */

void __fastcall CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(CCHSPinyinIMEData *this)
{
  memset_0(&uCHSPinyinIME_HotKeys_Alphabet, 0, 0x5CuLL);
  if ( *((_BYTE *)this + 116) )
    *((_DWORD *)&uCHSPinyinIME_HotKeys_Alphabet + *((unsigned int *)this + 30)) = 1;
  if ( *((_BYTE *)this + 124) )
    *((_DWORD *)&uCHSPinyinIME_HotKeys_Alphabet + *((unsigned int *)this + 32)) = 1;
}
