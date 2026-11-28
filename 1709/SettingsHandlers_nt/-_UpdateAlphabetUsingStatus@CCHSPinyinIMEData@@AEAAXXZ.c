/*
 * XREFs of ?_UpdateAlphabetUsingStatus@CCHSPinyinIMEData@@AEAAXXZ @ 0x180136448
 * Callers:
 *     ?SetOpenEmoticonSymbolViewKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z @ 0x180130DA8 (-SetOpenEmoticonSymbolViewKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z.c)
 *     ?SetOpenEmoticonSymbolViewKeyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180130EB8 (-SetOpenEmoticonSymbolViewKeyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?SetOutputCharsetSwitchKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z @ 0x180131074 (-SetOutputCharsetSwitchKey@CCHSPinyinIMEData@@QEAAJW4CHSPinyinIME_HotKey@@@Z.c)
 *     ?SetOutputCharsetSwitchKeyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180131184 (-SetOutputCharsetSwitchKeyEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x1801339C0 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x1800161CF (memset_0.c)
 */

void __fastcall CCHSPinyinIMEData::_UpdateAlphabetUsingStatus(CCHSPinyinIMEData *this)
{
  memset_0(&uCHSPinyinIME_HotKeys_Alphabet, 0, 0x5CuLL);
  if ( *((_BYTE *)this + 124) )
    *((_DWORD *)&uCHSPinyinIME_HotKeys_Alphabet + *((unsigned int *)this + 32)) = 1;
  if ( *((_BYTE *)this + 132) )
    *((_DWORD *)&uCHSPinyinIME_HotKeys_Alphabet + *((unsigned int *)this + 34)) = 1;
}
