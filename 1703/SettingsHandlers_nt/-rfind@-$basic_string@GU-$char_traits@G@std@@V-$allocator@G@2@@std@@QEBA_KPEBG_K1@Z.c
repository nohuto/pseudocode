/*
 * XREFs of ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18010B7EC
 * Callers:
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x180108350 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::rfind(char *a1, _WORD *a2)
{
  char *v2; // r8
  __int64 v4; // rcx
  char *v5; // rax
  __int16 v6; // bx
  char *i; // rcx
  __int64 v8; // r10
  _WORD *v9; // rdx
  char *v10; // r9
  int v11; // eax
  char *v12; // rax

  v2 = a1;
  v4 = *((_QWORD *)a1 + 2);
  if ( !v4 )
    return -1LL;
  if ( *((_QWORD *)v2 + 3) < 8uLL )
    v5 = v2;
  else
    v5 = *(char **)v2;
  v6 = *a2;
  for ( i = &v5[2 * v4 - 2]; ; i -= 2 )
  {
    if ( *(_WORD *)i == v6 )
    {
      v8 = 1LL;
      v9 = a2;
      v10 = i;
      while ( *(_WORD *)v10 == *v9 )
      {
        v10 += 2;
        ++v9;
        if ( !--v8 )
        {
          v11 = 0;
          goto LABEL_12;
        }
      }
      v11 = *(_WORD *)v10 < *v9 ? -1 : 1;
LABEL_12:
      if ( !v11 )
        break;
    }
    if ( *((_QWORD *)v2 + 3) < 8uLL )
      v12 = v2;
    else
      v12 = *(char **)v2;
    if ( i == v12 )
      return -1LL;
  }
  if ( *((_QWORD *)v2 + 3) >= 8uLL )
    v2 = *(char **)v2;
  return (i - v2) >> 1;
}
