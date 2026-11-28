/*
 * XREFs of ?_SetQuickCompleteStrings@CAutoComplete@@IEAAHPEBG0@Z @ 0x180149800
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x180149C54 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CAutoComplete::_SetQuickCompleteStrings(CAutoComplete *this, char *a2, unsigned __int16 *a3)
{
  unsigned __int16 *v5; // r8

  if ( a2 )
    StringCchCopyW((char *)this + 592, 260LL, a2);
  else
    *((_WORD *)this + 296) = 0;
  v5 = a3;
  if ( !a3 )
    v5 = L"%s";
  StringCchCopyW((char *)this + 72, 260LL, (char *)v5);
  return 1LL;
}
