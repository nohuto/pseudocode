/*
 * XREFs of ?_Reserve@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x1801875D0
 * Callers:
 *     _lambda_504ab09854fb7e212bfac6c73aa5c1f9_::operator() @ 0x1801873C0 (_lambda_504ab09854fb7e212bfac6c73aa5c1f9_--operator().c)
 * Callees:
 *     ?_Grow_to@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEBA_K_K@Z @ 0x18018748C (-_Grow_to@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEBA_K_K.c)
 *     ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x1801874E4 (-_Reallocate@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

__int64 __fastcall std::vector<ShellExperienceView>::_Reserve(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  _QWORD *v6; // r10

  v2 = a1[1];
  result = 0x2AAAAAAAAAAAAAABLL * (a1[2] - v2);
  if ( !((a1[2] - v2) / 24) )
  {
    v4 = (v2 - *a1) / 24;
    if ( v4 == 0xAAAAAAAAAAAAAAALL )
      std::_Xlength_error("vector<T> too long");
    v5 = std::vector<ShellExperienceView>::_Grow_to(a1, v4 + 1);
    return std::vector<ShellExperienceView>::_Reallocate(v6, v5);
  }
  return result;
}
