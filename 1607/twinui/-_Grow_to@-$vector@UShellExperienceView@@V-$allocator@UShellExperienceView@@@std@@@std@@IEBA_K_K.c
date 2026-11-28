/*
 * XREFs of ?_Grow_to@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEBA_K_K@Z @ 0x18018748C
 * Callers:
 *     ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x1801875D0 (-_Reserve@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<ShellExperienceView>::_Grow_to(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // rdx

  v3 = (a1[2] - *a1) / 24LL;
  if ( 0xAAAAAAAAAAAAAAALL - (v3 >> 1) < v3 )
    v4 = 0LL;
  else
    v4 = (v3 >> 1) + v3;
  if ( v4 < a2 )
    return a2;
  return v4;
}
