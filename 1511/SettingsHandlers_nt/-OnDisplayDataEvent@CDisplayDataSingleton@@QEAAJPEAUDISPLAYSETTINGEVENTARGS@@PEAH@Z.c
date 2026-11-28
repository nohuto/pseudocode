/*
 * XREFs of ?OnDisplayDataEvent@CDisplayDataSingleton@@QEAAJPEAUDISPLAYSETTINGEVENTARGS@@PEAH@Z @ 0x1800C4CE4
 * Callers:
 *     ?OnEvent@CDisplayDataCallback@@UEAAJPEAUIDisplayData@@PEAUDISPLAYSETTINGEVENTARGS@@PEAH@Z @ 0x1800C4F50 (-OnEvent@CDisplayDataCallback@@UEAAJPEAUIDisplayData@@PEAUDISPLAYSETTINGEVENTARGS@@PEAH@Z.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$DetectMonitorsResult@_N@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAX$$QEA_N@Z @ 0x1800B91B0 (--$DetectMonitorsResult@_N@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?SetSelectedView@CDisplayDataSingleton@@UEAAXH@Z @ 0x1800C6A20 (-SetSelectedView@CDisplayDataSingleton@@UEAAXH@Z.c)
 *     ??$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c55f4b7065464abfccf7df2b974dd273_@@@Z @ 0x1801FB9CC (--$_Notify@V_lambda_c55f4b7065464abfccf7df2b974dd273_@@@-$CSingletonHelper@W4SlideshowNotificati.c)
 */

__int64 __fastcall CDisplayDataSingleton::OnDisplayDataEvent(
        CDisplayDataSingleton *this,
        struct DISPLAYSETTINGEVENTARGS *a2,
        int *a3)
{
  unsigned int v5; // r15d
  char v6; // r14
  __int64 v7; // rdi
  int v8; // edx
  int v9; // eax
  CDisplayDataSingleton *v10; // rcx
  int v12; // [rsp+58h] [rbp+38h] BYREF
  int *v13; // [rsp+60h] [rbp+40h] BYREF

  v5 = 0;
  v6 = 1;
  *a3 = 1;
  if ( (*((_BYTE *)a2 + 4) & 1) != 0 )
  {
    LocalFree(*((HLOCAL *)this + 43));
    *((_QWORD *)this + 43) = 0LL;
    *((_DWORD *)this + 88) = 0;
    if ( *((_BYTE *)this + 332) )
      *((_BYTE *)this + 332) = 0;
    if ( *((_BYTE *)this + 281) )
    {
      v7 = *((_QWORD *)this + 31);
      *((_BYTE *)this + 281) = 0;
      *((_BYTE *)this + 332) = 1;
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 72LL))(v7) != *((_DWORD *)this + 84)
        || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 80LL))(*((_QWORD *)this + 31)) )
      {
        v6 = 0;
      }
      *((_BYTE *)this + 331) = v6;
      LOBYTE(v12) = v6 == 0;
      DisplaySettingsTelemetry::CDisplaySettingsTelemetry::DetectMonitorsResult<bool>((__int64)&v12);
      v12 = 18;
      v13 = &v12;
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
        this,
        &v13);
    }
    else
    {
      *((_BYTE *)this + 331) = 0;
    }
    *(_WORD *)((char *)this + 273) = 0;
    v13 = &v12;
    *((_BYTE *)this + 280) = 0;
    v12 = 10;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
      this,
      &v13);
    v12 = 0;
    goto LABEL_29;
  }
  if ( (*((_DWORD *)a2 + 1) & 0xFF02) == 0 )
  {
    v5 = -2147467263;
    *a3 = 0;
    return v5;
  }
  if ( (*((_DWORD *)a2 + 1) & 0x9002) != 0 )
  {
    LocalFree(*((HLOCAL *)this + 43));
    v8 = *((_DWORD *)this + 65);
    *((_QWORD *)this + 43) = 0LL;
    *((_DWORD *)this + 88) = 0;
    CDisplayDataSingleton::SetSelectedView(this, v8);
  }
  v9 = *((_DWORD *)a2 + 1);
  if ( (v9 & 0x1200) != 0 )
  {
    if ( (v9 & 0x1000) != 0 )
    {
      v12 = 4;
    }
    else
    {
      if ( (v9 & 0x200) == 0 )
      {
LABEL_26:
        v12 = 7;
        goto LABEL_27;
      }
      v12 = 1;
    }
    goto LABEL_24;
  }
  if ( (v9 & 0x2100) == 0 )
  {
    v12 = 2;
    v10 = this;
    v13 = &v12;
    if ( (v9 & 0x8000) != 0 )
    {
LABEL_25:
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
        v10,
        &v13);
      goto LABEL_26;
    }
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
      this,
      &v13);
    v12 = 8;
    v13 = &v12;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
      this,
      &v13);
    v12 = 6;
LABEL_24:
    v10 = this;
    v13 = &v12;
    goto LABEL_25;
  }
  if ( (v9 & 0x100) != 0 )
  {
    v12 = 3;
LABEL_27:
    v13 = &v12;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
      this,
      &v13);
  }
  *((_BYTE *)this + 273) = 1;
  v12 = 11;
LABEL_29:
  v13 = &v12;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::_Notify<_lambda_c55f4b7065464abfccf7df2b974dd273_>(
    this,
    &v13);
  return v5;
}
