/*
 * XREFs of ?_Reserve@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x1800C9C78
 * Callers:
 *     ??$ResultFromException@V_lambda_6038515d42e146e8f0c00e345829694f_@@@wil@@YAJ$$QEAV_lambda_6038515d42e146e8f0c00e345829694f_@@@Z @ 0x1801A25AC (--$ResultFromException@V_lambda_6038515d42e146e8f0c00e345829694f_@@@wil@@YAJ$$QEAV_lambda_603851.c)
 * Callees:
 *     ?_Grow_to@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEBA_K_K@Z @ 0x1800C9B00 (-_Grow_to@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@@.c)
 *     ?_Reallocate@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x1800C9B58 (-_Reallocate@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@st.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1801AB978 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

__int64 __fastcall std::vector<ShellExperienceListener>::_Reserve(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rdx
  unsigned __int64 v5; // rax
  _QWORD *v6; // r10

  v2 = a1[1];
  result = 0x6666666666666667LL * (a1[2] - v2);
  if ( !((a1[2] - v2) / 40) )
  {
    v4 = (v2 - *a1) / 40;
    if ( v4 == 0x666666666666666LL )
      std::_Xlength_error("vector<T> too long");
    v5 = std::vector<ShellExperienceListener>::_Grow_to(a1, v4 + 1);
    return std::vector<ShellExperienceListener>::_Reallocate(v6, v5);
  }
  return result;
}
