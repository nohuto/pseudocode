/*
 * XREFs of ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18012366C
 * Callers:
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x18011F5A0 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 * Callees:
 *     ?compare@?$char_traits@G@std@@SAHPEBG0_K@Z @ 0x18010CAC0 (-compare@-$char_traits@G@std@@SAHPEBG0_K@Z.c)
 */

__int64 __fastcall std::wstring::rfind(char *a1, __int16 *a2)
{
  __int64 v2; // rax
  char *v4; // r11
  __int64 v5; // rax
  __int16 v6; // di
  char *i; // r10
  char *v8; // rax

  v2 = *((_QWORD *)a1 + 2);
  v4 = a1;
  if ( !v2 )
    return -1LL;
  v5 = v2 - 1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(char **)a1;
  v6 = *a2;
  for ( i = &a1[2 * v5]; *(_WORD *)i != v6 || (unsigned int)std::char_traits<unsigned short>::compare(i, a2, 1LL); i -= 2 )
  {
    if ( *((_QWORD *)v4 + 3) < 8uLL )
      v8 = v4;
    else
      v8 = *(char **)v4;
    if ( i == v8 )
      return -1LL;
  }
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(char **)v4;
  return (i - v4) >> 1;
}
