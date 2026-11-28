/*
 * XREFs of ?SetSelectedView@CDisplayDataSingleton@@UEAAXH@Z @ 0x1800C6A20
 * Callers:
 *     ?OnDisplayDataEvent@CDisplayDataSingleton@@QEAAJPEAUDISPLAYSETTINGEVENTARGS@@PEAH@Z @ 0x1800C4CE4 (-OnDisplayDataEvent@CDisplayDataSingleton@@QEAAJPEAUDISPLAYSETTINGEVENTARGS@@PEAH@Z.c)
 *     ?SetValue@CDisplayMonitors@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800C7470 (-SetValue@CDisplayMonitors@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z @ 0x1800CC130 (-s_AsyncLoadDataThread@CDisplayDataSingleton@@CAKPEAX@Z.c)
 * Callees:
 *     ?GetEnabledViewCount@CDisplayDataSingleton@@UEAAHXZ @ 0x1800BFFE0 (-GetEnabledViewCount@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?GetViewCount@CDisplayDataSingleton@@UEAAHXZ @ 0x1800C20B0 (-GetViewCount@CDisplayDataSingleton@@UEAAHXZ.c)
 *     ?IsDisplaySettingsTH2Enabled@@YA_NXZ @ 0x1800C3BE4 (-IsDisplaySettingsTH2Enabled@@YA_NXZ.c)
 *     ?_IsViewActive@CDisplayData@@AEAA_NH_N@Z @ 0x1800DA1E4 (-_IsViewActive@CDisplayData@@AEAA_NH_N@Z.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x1801FB9CC (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

void __fastcall CDisplayDataSingleton::SetSelectedView(CDisplayDataSingleton *this, int a2)
{
  int EnabledViewCount; // ebp
  int v5; // edi
  int ViewCount; // eax
  void *v7; // rcx
  int *v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+48h] [rbp+10h] BYREF

  if ( IsDisplaySettingsTH2Enabled() )
  {
    if ( *((_BYTE *)this + 332) )
      ViewCount = CDisplayDataSingleton::GetViewCount((CDisplayDataSingleton *)&g_DisplayDataSingleton);
    else
      ViewCount = CDisplayDataSingleton::GetEnabledViewCount((CDisplayDataSingleton *)&g_DisplayDataSingleton);
    if ( a2 >= ViewCount )
      a2 = 0;
  }
  else
  {
    EnabledViewCount = CDisplayDataSingleton::GetEnabledViewCount((CDisplayDataSingleton *)&g_DisplayDataSingleton);
    if ( a2 >= EnabledViewCount || !CDisplayData::_IsViewActive(qword_1803A1BC8, a2, 0) )
    {
      a2 = 0;
      v5 = 0;
      if ( EnabledViewCount > 0 )
      {
        while ( !CDisplayData::_IsViewActive(qword_1803A1BC8, v5, 0) )
        {
          if ( ++v5 >= EnabledViewCount )
            goto LABEL_14;
        }
        a2 = v5;
      }
    }
  }
LABEL_14:
  if ( *((_DWORD *)this + 65) != a2 )
  {
    v7 = (void *)*((_QWORD *)this + 43);
    *((_DWORD *)this + 65) = a2;
    LocalFree(v7);
    *((_QWORD *)this + 43) = 0LL;
    v8 = &v9;
    *((_DWORD *)this + 88) = 0;
    v9 = 2;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
      this,
      &v8);
  }
}
