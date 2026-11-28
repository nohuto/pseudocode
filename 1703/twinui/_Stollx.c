/*
 * XREFs of _Stollx @ 0x18011D7B8
 * Callers:
 *     ?do_get@?$num_get@DV?$istreambuf_iterator@DU?$char_traits@D@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@DU?$char_traits@D@std@@@2@V32@0AEAVios_base@2@AEAHAEA_J@Z @ 0x180104330 (-do_get@-$num_get@DV-$istreambuf_iterator@DU-$char_traits@D@std@@@std@@@std@@MEBA-A_ea_180104330.c)
 *     ?do_get@?$num_get@GV?$istreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@GU?$char_traits@G@std@@@2@V32@0AEAVios_base@2@AEAHAEA_J@Z @ 0x180112780 (-do_get@-$num_get@GV-$istreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_180112780.c)
 *     ?do_get@?$num_get@_WV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@std@@@std@@MEBA?AV?$istreambuf_iterator@_WU?$char_traits@_W@std@@@2@V32@0AEAVios_base@2@AEAHAEA_J@Z @ 0x1801134E0 (-do_get@-$num_get@_WV-$istreambuf_iterator@_WU-$char_traits@_W@std@@@std@@@std@@MEB_ea_1801134E0.c)
 * Callees:
 *     _Stoullx @ 0x18011D8AC (_Stoullx.c)
 */

unsigned __int64 __fastcall Stollx(char *s, char **endptr, int base, int *perr)
{
  char **p_se; // rsi
  const char *v6; // rdi
  int v7; // ecx
  char v10; // bl
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  char *se; // [rsp+40h] [rbp+8h] BYREF

  p_se = &se;
  v6 = s;
  v7 = (unsigned __int8)*s;
  if ( endptr )
    p_se = endptr;
  while ( isspace(v7) )
    v7 = *(unsigned __int8 *)++v6;
  v10 = *v6;
  if ( ((*v6 - 43) & 0xFD) != 0 )
    v10 = 43;
  else
    ++v6;
  v11 = Stoullx(v6, p_se, base, perr);
  v12 = v11;
  if ( v6 == *p_se )
    *p_se = s;
  if ( s == *p_se && v11 || v10 == 43 && v11 > 0x7FFFFFFFFFFFFFFFLL || v10 == 45 && v11 > 0x8000000000000000uLL )
  {
    *_errno() = 34;
    if ( perr )
      *perr = 1;
    return 0x8000000000000000uLL - (v10 != 45);
  }
  else
  {
    if ( v10 == 45 )
      return -(__int64)v11;
    return v12;
  }
}
