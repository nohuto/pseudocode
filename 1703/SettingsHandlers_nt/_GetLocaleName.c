/*
 * XREFs of _GetLocaleName @ 0x18001DD78
 * Callers:
 *     _Getctype @ 0x18001E2C4 (_Getctype.c)
 *     _Getcvt @ 0x18001E4D8 (_Getcvt.c)
 *     _Getcoll @ 0x180023944 (_Getcoll.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall GetLocaleName(unsigned int a1)
{
  wchar_t *v2; // rbx
  _locale_t current_locale; // rax
  __crt_locale_pointers *v4; // rdi
  __int64 v5; // rdx

  v2 = 0LL;
  current_locale = _get_current_locale();
  v4 = current_locale;
  if ( current_locale )
  {
    v5 = 32LL * a1;
    v2 = *(wchar_t **)((char *)current_locale->locinfo + v5 + 80);
    if ( v2 )
      v2 = _wcsdup(*(const wchar_t **)((char *)current_locale->locinfo + v5 + 80));
    _free_locale(v4);
  }
  return v2;
}
