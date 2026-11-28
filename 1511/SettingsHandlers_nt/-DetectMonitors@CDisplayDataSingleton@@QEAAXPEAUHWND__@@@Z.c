/*
 * XREFs of ?DetectMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BFC10
 * Callers:
 *     ?Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800C3340 (-Invoke@CDisplayPageActionHandler@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ @ 0x1800C9590 (-_AsyncLoadData@CDisplayDataSingleton@@AEAAJXZ.c)
 *     ?CcdPollAllDisplayAdapters@@YAJ_N@Z @ 0x18020E160 (-CcdPollAllDisplayAdapters@@YAJ_N@Z.c)
 */

void __fastcall CDisplayDataSingleton::DetectMonitors(CDisplayDataSingleton *this, HWND a2)
{
  HIBYTE(word_1803A1BE8) = 1;
  if ( (int)CcdPollAllDisplayAdapters((bool)this) >= 0 )
  {
    dword_1803A1C20 = (*(__int64 (__fastcall **)(struct CDisplayData *))(*(_QWORD *)qword_1803A1BC8 + 72LL))(qword_1803A1BC8);
    CDisplayDataSingleton::_AsyncLoadData((CDisplayDataSingleton *)&g_DisplayDataSingleton);
  }
}
