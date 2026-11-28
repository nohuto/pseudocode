/*
 * XREFs of ?_Reset0@?$_Ptr_base@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@QEAAXPEAVCursorRepresentationSettings@Accessibility@SystemSettings@@PEAV_Ref_count_base@2@@Z @ 0x180026034
 * Callers:
 *     ??$make_shared@VBrailleInstaller@Accessibility@SystemSettings@@@std@@YA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@0@XZ @ 0x18001AFD4 (--$make_shared@VBrailleInstaller@Accessibility@SystemSettings@@@std@@YA-AV-$shared_ptr@VBrailleI.c)
 *     ??$make_shared@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@std@@YA?AV?$shared_ptr@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@0@XZ @ 0x18001B07C (--$make_shared@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@std@@YA-AV-$sh.c)
 *     ??$make_shared@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@YA?AV?$shared_ptr@VCursorRepresentationSettings@Accessibility@SystemSettings@@@0@XZ @ 0x18001B174 (--$make_shared@VCursorRepresentationSettings@Accessibility@SystemSettings@@@std@@YA-AV-$shared_p.c)
 *     ?GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleInstaller@Accessibility@SystemSettings@@@std@@XZ @ 0x18001C500 (-GetInstaller@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shared_ptr@VBrailleI.c)
 *     ?GetPossibleValues@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18001C5D0 (-GetPossibleValues@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAPEA.c)
 *     ?GetPossibleValues@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18001C630 (-GetPossibleValues@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAPEAU.c)
 *     ?GetValue@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18001C690 (-GetValue@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspect.c)
 *     ?GetValue@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18001C6F0 (-GetValue@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspecta.c)
 *     ?SetValue@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18001C9E0 (-SetValue@CBrailleCursorRepresentationSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@.c)
 *     ?SetValue@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18001CAC0 (-SetValue@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@.c)
 *     ??$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@?$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter@cloud_store@wil@@@Z @ 0x180025BC0 (--$_Resetp@$$CBDVBufferDeleter@cloud_store@wil@@@-$shared_ptr@$$CBD@std@@AEAAXPEBDVBufferDeleter.c)
 *     ??0?$shared_ptr@$$CBD@std@@QEAA@AEBV01@@Z @ 0x180025CB4 (--0-$shared_ptr@$$CBD@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180014A78 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ptr_base<SystemSettings::Accessibility::CursorRepresentationSettings>::_Reset0(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  std::_Ref_count_base *v5; // rcx

  v5 = (std::_Ref_count_base *)a1[1];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  *a1 = a2;
  a1[1] = a3;
}
