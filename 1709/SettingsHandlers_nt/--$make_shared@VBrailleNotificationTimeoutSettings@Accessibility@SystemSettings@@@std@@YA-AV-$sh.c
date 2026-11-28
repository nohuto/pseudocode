/*
 * XREFs of ??$make_shared@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@std@@YA?AV?$shared_ptr@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@0@XZ @ 0x18001B07C
 * Callers:
 *     ?OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ @ 0x180062DA0 (-OnSingletonInit@CBrailleLogicSingleton@Accessibility@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x18001B284 (--0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@QEAAXPEAVCursorRepresentationSettings@Accessibility@SystemSettings@@PEAV_Ref_count_base@2@@Z @ 0x180026034 (-_Reset0@-$_Ptr_base@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@QEAAXPEAV.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<SystemSettings::Accessibility::BrailleNotificationTimeoutSettings>(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx

  v2 = operator new(0x50uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<SystemSettings::Accessibility::BrailleNotificationTimeoutSettings>::`vftable';
    if ( v2 != (_DWORD *)-16LL )
      SystemSettings::Accessibility::BrailleNotificationTimeoutSettings::BrailleNotificationTimeoutSettings((SystemSettings::Accessibility::BrailleNotificationTimeoutSettings *)(v2 + 4));
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<SystemSettings::Accessibility::CursorRepresentationSettings>::_Reset0(a1, v3 + 4, v3);
  return a1;
}
