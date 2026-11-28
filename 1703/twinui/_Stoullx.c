/*
 * XREFs of _Stoullx @ 0x18011D8AC
 * Callers:
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEAPEAX@Z @ 0x180104210 (-do_get@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180104210.c)
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEA_K@Z @ 0x180104460 (-do_get@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180104460.c)
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEAPEAX@Z @ 0x180112660 (-do_get@-$num_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_180112660.c)
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEA_K@Z @ 0x1801128B0 (-do_get@-$num_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_1801128B0.c)
 *     ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEAPEAX@Z @ 0x1801133C0 (-do_get@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_1801133C0.c)
 *     ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEA_K@Z @ 0x180113610 (-do_get@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_180113610.c)
 *     _Stollx @ 0x18011D7B8 (_Stollx.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Stoullx(char *s, char **endptr, int base, int *perr)
{
  char *v7; // r14
  int v8; // ecx
  char *v9; // rbx
  char v10; // r12
  unsigned __int64 v11; // rbp
  char v12; // r13
  int v13; // eax
  void *v14; // rax
  int v15; // eax
  unsigned __int64 result; // rax
  __int64 v17; // rcx
  char *v18; // [rsp+20h] [rbp-48h]
  char *v19; // [rsp+28h] [rbp-40h]
  unsigned __int64 v21; // [rsp+88h] [rbp+20h]

  v7 = s;
  if ( perr )
    *perr = 0;
  v8 = (unsigned __int8)*s;
  v9 = v7;
  while ( isspace(v8) )
    v8 = (unsigned __int8)*++v9;
  v10 = *v9;
  if ( ((*v9 - 43) & 0xFD) != 0 )
    v10 = 43;
  else
    ++v9;
  if ( base && (unsigned int)(base - 2) > 0x22 )
    goto LABEL_29;
  if ( base <= 0 )
  {
    if ( *v9 == 48 )
    {
      if ( ((v9[1] - 88) & 0xDF) == 0 )
      {
        base = 16;
LABEL_21:
        v9 += 2;
        goto LABEL_22;
      }
      base = 8;
    }
    else
    {
      base = 10;
    }
  }
  else if ( base == 16 && *v9 == 48 && ((v9[1] - 88) & 0xDF) == 0 )
  {
    goto LABEL_21;
  }
LABEL_22:
  v18 = v9;
  while ( *v9 == 48 )
    ++v9;
  v11 = 0LL;
  v21 = 0LL;
  v12 = 0;
  v19 = v9;
  v13 = tolower(*v9);
  v14 = memchr("0123456789abcdefghijklmnopqrstuvwxyz", v13, base);
  if ( v14 )
  {
    do
    {
      v21 = v11;
      v12 = (_BYTE)v14 - (unsigned __int8)"0123456789abcdefghijklmnopqrstuvwxyz";
      ++v9;
      v11 = v11 * base + v12;
      v15 = tolower(*v9);
      v14 = memchr("0123456789abcdefghijklmnopqrstuvwxyz", v15, base);
    }
    while ( v14 );
    v7 = s;
  }
  if ( v18 == v9 )
  {
LABEL_29:
    if ( endptr )
      *endptr = v7;
    return 0LL;
  }
  v17 = &v9[-ndigs_0[base]] - v19;
  if ( v17 >= 0 && (v17 > 0 || v11 < v12 || (v11 - v12) / base != v21) )
  {
    *_errno() = 34;
    if ( perr )
      *perr = 1;
    v11 = -1LL;
    v10 = 43;
  }
  result = -(__int64)v11;
  if ( v10 != 45 )
    result = v11;
  if ( endptr )
    *endptr = v9;
  return result;
}
