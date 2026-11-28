/*
 * XREFs of ?_Destroy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAXPEAUShellExperienceView@@0@Z @ 0x180187658
 * Callers:
 *     ?erase@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UShellExperienceView@@@std@@@std@@@2@0@Z @ 0x18003F2B8 (-erase@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAA-AV-$_V.c)
 *     ?_Reallocate@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAX_K@Z @ 0x1801874E4 (-_Reallocate@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAX.c)
 *     ?_Tidy@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ @ 0x1804FCBD4 (-_Tidy@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@IEAAXXZ.c)
 * Callees:
 *     ??1ShellExperienceView@@QEAA@XZ @ 0x180187700 (--1ShellExperienceView@@QEAA@XZ.c)
 */

void __fastcall std::vector<ShellExperienceView>::_Destroy(
        __int64 a1,
        ShellExperienceView *a2,
        ShellExperienceView *a3)
{
  ShellExperienceView *v4; // rbx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      ShellExperienceView::~ShellExperienceView(v4);
      v4 = (ShellExperienceView *)((char *)v4 + 24);
    }
    while ( v4 != a3 );
  }
}
