/*
 * XREFs of ?_Grow_to@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEBA_K_K@Z @ 0x1800C9B00
 * Callers:
 *     ?_Reserve@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x1800C9C78 (-_Reserve@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<ShellExperienceListener>::_Grow_to(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx

  v3 = (a1[2] - *a1) / 40LL;
  if ( 0x666666666666666LL - (v3 >> 1) < v3 )
    v4 = 0LL;
  else
    v4 = (v3 >> 1) + v3;
  if ( v4 < a2 )
    return a2;
  return v4;
}
