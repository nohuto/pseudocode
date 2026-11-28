/*
 * XREFs of ??$_Uninit_move@PEAUShellExperienceView@@PEAU1@V?$allocator@UShellExperienceView@@@std@@U1@@std@@YAPEAUShellExperienceView@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceView@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800B2BB4
 * Callers:
 *     ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x1800B29D0 (-_Reallocate@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX.c)
 * Callees:
 *     ??0ShellExperienceView@@QEAA@$$QEAU0@@Z @ 0x1800B2CB4 (--0ShellExperienceView@@QEAA@$$QEAU0@@Z.c)
 */

ShellExperienceView *__fastcall std::_Uninit_move<ShellExperienceView *,ShellExperienceView *,std::allocator<ShellExperienceView>,ShellExperienceView>(
        ShellExperienceView *_First,
        ShellExperienceView *_Last,
        ShellExperienceView *_Dest,
        std::_Wrap_alloc<std::allocator<ShellExperienceView> > *a4,
        ShellExperienceView *_Last_0,
        std::_Nonscalar_ptr_iterator_tag _Dest_0)
{
  ShellExperienceView *v6; // rbx
  ShellExperienceView *v8; // rdi
  ShellExperienceView *i; // rbx
  ShellExperienceView *v11; // [rsp+50h] [rbp+18h]

  v11 = _Dest;
  v6 = _Dest;
  v8 = _First;
  try
  {
    if ( _First != _Last )
    {
      do
      {
        if ( v6 )
          ShellExperienceView::ShellExperienceView(v6, v8);
        v11 = ++v6;
        ++v8;
      }
      while ( v8 != _Last );
    }
  }
  catch ( ... )
  {
    for ( i = _Dest; i != v11; ++i )
      ShellExperienceView::~ShellExperienceView(i);
    throw;
  }
  return v6;
}
