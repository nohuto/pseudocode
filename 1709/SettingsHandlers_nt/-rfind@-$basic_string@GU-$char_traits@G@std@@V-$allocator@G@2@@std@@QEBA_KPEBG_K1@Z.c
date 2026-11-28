/*
 * XREFs of ?rfind@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x180136840
 * Callers:
 *     ?_Initialize@CCHSIMEDataBase@@MEAAJXZ @ 0x180133580 (-_Initialize@CCHSIMEDataBase@@MEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::rfind(char *a1, char *a2)
{
  __int64 v2; // r8
  char *v4; // rax
  __int16 v5; // di
  char *v6; // rax
  signed __int64 i; // r8
  __int64 v8; // r9
  unsigned __int16 *v9; // rdx
  unsigned __int16 v10; // r10
  int v11; // edx
  char *v12; // rdx

  v2 = *((_QWORD *)a1 + 2);
  if ( !v2 )
    return -1LL;
  if ( *((_QWORD *)a1 + 3) < 8uLL )
    v4 = a1;
  else
    v4 = *(char **)a1;
  v5 = *(_WORD *)a2;
  v6 = &v4[2 * v2 - 2];
  for ( i = v6 - a2; ; i -= 2LL )
  {
    if ( *(_WORD *)v6 == v5 )
    {
      v8 = 1LL;
      v9 = (unsigned __int16 *)a2;
      while ( 1 )
      {
        v10 = *(unsigned __int16 *)((char *)v9 + i);
        if ( v10 != *v9 )
          break;
        ++v9;
        if ( !--v8 )
        {
          v11 = 0;
          goto LABEL_12;
        }
      }
      v11 = v10 < *v9 ? -1 : 1;
LABEL_12:
      if ( !v11 )
        break;
    }
    if ( *((_QWORD *)a1 + 3) < 8uLL )
      v12 = a1;
    else
      v12 = *(char **)a1;
    if ( v6 == v12 )
      return -1LL;
    v6 -= 2;
  }
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(char **)a1;
  return (v6 - a1) >> 1;
}
