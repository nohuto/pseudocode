/*
 * XREFs of ??$_Uninit_move@PEAUShellExperienceView@@PEAU1@V?$allocator@UShellExperienceView@@@std@@U1@@std@@YAPEAUShellExperienceView@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceView@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180187690
 * Callers:
 *     ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x1801874E4 (-_Reallocate@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX.c)
 * Callees:
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x18018772C (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

ShellExperienceView *__fastcall std::_Uninit_move<ShellExperienceView *,ShellExperienceView *,std::allocator<ShellExperienceView>,ShellExperienceView>(
        __int64 a1,
        __int64 a2,
        ShellExperienceView *a3)
{
  ShellExperienceView *v3; // rbx
  ShellExperienceView *i; // rbx
  ShellExperienceView *v8; // [rsp+60h] [rbp+18h]

  v8 = a3;
  v3 = a3;
  try
  {
    while ( a1 != a2 )
    {
      if ( v3 )
      {
        *(_QWORD *)v3 = 0LL;
        *((_QWORD *)v3 + 1) = 0LL;
        *((_BYTE *)v3 + 16) = 0;
        ShellExperienceView::operator=(v3, a1);
      }
      v3 = (ShellExperienceView *)((char *)v3 + 24);
      v8 = v3;
      a1 += 24LL;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i = (ShellExperienceView *)((char *)i + 24) )
      ShellExperienceView::~ShellExperienceView(i);
    throw;
  }
  return v3;
}
