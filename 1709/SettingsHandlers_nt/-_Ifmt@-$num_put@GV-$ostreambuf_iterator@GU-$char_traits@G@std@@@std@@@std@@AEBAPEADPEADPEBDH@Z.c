/*
 * XREFs of ?_Ifmt@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAPEADPEADPEBDH@Z @ 0x180119A50
 * Callers:
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GJ@Z @ 0x18011B560 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-AV-$ostreambuf.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GK@Z @ 0x18011B610 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_18011B610.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_J@Z @ 0x18011BAC0 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_18011BAC0.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_K@Z @ 0x18011BB70 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_18011BB70.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ifmt(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3,
        __int16 a4)
{
  _BYTE *v4; // rax
  int v5; // ecx
  char v6; // r9

  *a2 = 37;
  v4 = a2 + 1;
  if ( (a4 & 0x20) != 0 )
  {
    *v4 = 43;
    v4 = a2 + 2;
  }
  if ( (a4 & 8) != 0 )
    *v4++ = 35;
  if ( *a3 == 76 )
  {
    *(_WORD *)v4 = 13897;
    v4 += 2;
    *v4 = 52;
  }
  else
  {
    *v4 = *a3;
  }
  v5 = a4 & 0xE00;
  if ( v5 == 1024 )
  {
    v6 = 111;
  }
  else if ( v5 == 2048 )
  {
    v6 = ~(8 * a4) & 0x20 | 0x58;
  }
  else
  {
    v6 = a3[1];
  }
  v4[1] = v6;
  v4[2] = 0;
  return a2;
}
