/*
 * XREFs of ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x1803743E4
 * Callers:
 *     ??_E?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAAPEAXI@Z @ 0x1803746A8 (--_E-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAAPEAXI@Z.c)
 *     ?SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z @ 0x18037774C (-SetHomePositionInApp@CPenWorkspaceExperienceManager@@AEAAJJJ@Z.c)
 *     _CPenWorkspaceExperienceManager::SetHomePositionInApp_::_1_::dtor$0 @ 0x180377834 (_CPenWorkspaceExperienceManager--SetHomePositionInApp_--_1_--dtor$0.c)
 *     DumpSettingsDataIfEnabled @ 0x1803C4E0C (DumpSettingsDataIfEnabled.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$0 @ 0x1803C5089 (_DumpSettingsDataIfEnabled_--_1_--dtor$0.c)
 *     _DumpSettingsDataIfEnabled_::_1_::dtor$2 @ 0x1803C50A1 (_DumpSettingsDataIfEnabled_--_1_--dtor$2.c)
 * Callees:
 *     ??1?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UEAA@XZ @ 0x180373E74 (--1-$basic_stringstream@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@UEAA@XZ.c)
 */

void __fastcall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'(
        __int64 a1)
{
  struct std::ios_base *v1; // rbx

  v1 = (struct std::ios_base *)(a1 + 152);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>(a1 + 152);
  *(_QWORD *)v1 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v1);
}
