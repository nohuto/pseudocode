/*
 * XREFs of ?_SetQuickCompleteStrings@CAutoComplete@@IEAAHPEBG0@Z @ 0x1800F4340
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x1800F4C98 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall CAutoComplete::_SetQuickCompleteStrings(CAutoComplete *this, char *a2, char *a3)
{
  __int64 v5; // rbx
  _WORD *v6; // rax
  __int16 v7; // cx

  v5 = 260LL;
  if ( a2 )
    StringCchCopyW((char *)this + 592, 260LL, a2);
  else
    *((_WORD *)this + 296) = 0;
  if ( a3 )
  {
    StringCchCopyW((char *)this + 72, 260LL, a3);
  }
  else
  {
    v6 = (_WORD *)((char *)this + 72);
    while ( v5 != -2147483386 )
    {
      v7 = *(_WORD *)((char *)v6 + (char *)L"%s" - ((char *)this + 72));
      if ( !v7 )
        break;
      *v6++ = v7;
      if ( !--v5 )
      {
        --v6;
        break;
      }
    }
    *v6 = 0;
  }
  return 1LL;
}
