/*
 * XREFs of ?SetResolution@CDisplayDataSingleton@@QEAAJPEBUtagPOINT@@@Z @ 0x1800C699C
 * Callers:
 *     ?SetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1800C7680 (-SetValue@CDisplayResolution@DataModel@SystemSettings@@MEAAJPEAUIPropertyValue@Foundation@Window.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x1801FB9CC (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

__int64 __fastcall CDisplayDataSingleton::SetResolution(CDisplayDataSingleton *this, const struct tagPOINT *a2)
{
  int v2; // ebx
  CDisplayDataSingleton *v4; // [rsp+30h] [rbp+8h] BYREF
  CDisplayDataSingleton **v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = this;
  v2 = (*(__int64 (__fastcall **)(struct CDisplayData *, _QWORD, const struct tagPOINT *))(*(_QWORD *)qword_1803A1BC8
                                                                                         + 120LL))(
         qword_1803A1BC8,
         (unsigned int)dword_1803A1BD4,
         a2);
  if ( v2 >= 0 )
  {
    byte_1803A1BE2 = 1;
    v5 = &v4;
    LODWORD(v4) = 13;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
      &g_DisplayDataSingleton,
      &v5);
  }
  return (unsigned int)v2;
}
