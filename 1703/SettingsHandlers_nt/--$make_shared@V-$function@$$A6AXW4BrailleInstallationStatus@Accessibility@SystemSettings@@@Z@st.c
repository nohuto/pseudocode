/*
 * XREFs of ??$make_shared@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@@Z@std@@V12@@std@@YA?AV?$shared_ptr@V?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@@Z@std@@@0@$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@@Z@0@@Z @ 0x180081578
 * Callers:
 *     ?Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@@Z@std@@@Z @ 0x180081E94 (-Install@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV-$function@$$A6AXW4BrailleIns.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800FCE3C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 *     ??0?$function@$$A6A?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAU_SYSTEMTIME@@@Z@std@@QEAA@$$QEAV01@@Z @ 0x180126BA0 (--0-$function@$$A6A-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@PEAU_SYSTEMTI.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_shared<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus)>,std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus)>>(
        _QWORD *a1,
        __int64 a2)
{
  _DWORD *v4; // rbx

  v4 = operator new(0x30uLL);
  if ( v4 )
  {
    *(_QWORD *)v4 = &std::_Ref_count_base::`vftable';
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj<std::function<void (enum SystemSettings::Accessibility::BrailleInstallationStatus)>>::`vftable';
    if ( v4 != (_DWORD *)-16LL )
      std::function<std::wstring (_SYSTEMTIME *)>::function<std::wstring (_SYSTEMTIME *)>(v4 + 4, a2);
  }
  else
  {
    v4 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CHandWritingData>::_Reset0(a1, v4 + 4, v4);
  return a1;
}
