/*
 * XREFs of ??$_Uninit_move@PEAUShellExperienceListener@@PEAU1@V?$allocator@UShellExperienceListener@@@std@@U1@@std@@YAPEAUShellExperienceListener@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UShellExperienceListener@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800C9D00
 * Callers:
 *     ?_Reallocate@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@IEAAX_K@Z @ 0x1800C9B58 (-_Reallocate@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@st.c)
 * Callees:
 *     ??4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z @ 0x1800C9DD0 (--4ShellExperienceListener@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

ShellExperienceListener *__fastcall std::_Uninit_move<ShellExperienceListener *,ShellExperienceListener *,std::allocator<ShellExperienceListener>,ShellExperienceListener>(
        __int64 a1,
        __int64 a2,
        ShellExperienceListener *a3)
{
  ShellExperienceListener *v3; // rbx
  ShellExperienceListener *i; // rbx
  ShellExperienceListener *v8; // [rsp+60h] [rbp+18h]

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
        *((_QWORD *)v3 + 2) = 0LL;
        *((_BYTE *)v3 + 32) = 0;
        ShellExperienceListener::operator=(v3, a1);
      }
      v3 = (ShellExperienceListener *)((char *)v3 + 40);
      v8 = v3;
      a1 += 40LL;
    }
  }
  catch ( ... )
  {
    for ( i = a3; i != v8; i = (ShellExperienceListener *)((char *)i + 40) )
      ShellExperienceListener::~ShellExperienceListener(i);
    throw;
  }
  return v3;
}
