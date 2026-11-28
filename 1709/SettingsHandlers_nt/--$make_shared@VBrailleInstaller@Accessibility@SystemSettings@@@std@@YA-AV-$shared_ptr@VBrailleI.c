/*
 * XREFs of ??$make_shared@VBrailleInstaller@Accessibility@SystemSettings@@@std@@YA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@0@XZ @ 0x18001AFD4
 * Callers:
 *     ??0CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA@XZ @ 0x18000F870 (--0CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@QEAAXPEAVCursorRepresentationSettings@Accessibility@SystemSettings@@PEAV_Ref_count_base@2@@Z @ 0x180026034 (-_Reset0@-$_Ptr_base@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@QEAAXPEAV.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<SystemSettings::Accessibility::BrailleInstaller>(_QWORD *a1)
{
  char *v2; // rax
  _QWORD *v3; // rcx

  v2 = (char *)operator new(0x18uLL);
  if ( v2 )
  {
    *((_DWORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<SystemSettings::Accessibility::BrailleInstaller>::`vftable';
    v3 = v2 + 16;
    if ( v2 != (char *)-16LL )
    {
      *v3 = 0LL;
      *v3 = 0LL;
    }
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<SystemSettings::Accessibility::CursorRepresentationSettings>::_Reset0(a1, v2 + 16, v2);
  return a1;
}
