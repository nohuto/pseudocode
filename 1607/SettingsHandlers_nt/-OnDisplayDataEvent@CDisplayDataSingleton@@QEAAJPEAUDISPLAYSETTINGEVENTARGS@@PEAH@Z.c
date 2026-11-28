/*
 * XREFs of ?OnDisplayDataEvent@CDisplayDataSingleton@@QEAAJPEAUDISPLAYSETTINGEVENTARGS@@PEAH@Z @ 0x1800C18D4
 * Callers:
 *     ?OnEvent@CDisplayDataCallback@@UEAAJPEAUIDisplayData@@PEAUDISPLAYSETTINGEVENTARGS@@PEAH@Z @ 0x1800C1B30 (-OnEvent@CDisplayDataCallback@@UEAAJPEAUIDisplayData@@PEAUDISPLAYSETTINGEVENTARGS@@PEAH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ??$DetectMonitorsResult@_N@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAX$$QEA_N@Z @ 0x1800B78F0 (--$DetectMonitorsResult@_N@CDisplaySettingsTelemetry@DisplaySettingsTelemetry@@SAX$$QEA_N@Z.c)
 *     ?EnsureSelectedViewIsValid@CDisplayDataSingleton@@QEAAXXZ @ 0x1800BCE64 (-EnsureSelectedViewIsValid@CDisplayDataSingleton@@QEAAXXZ.c)
 */

__int64 __fastcall CDisplayDataSingleton::OnDisplayDataEvent(
        CDisplayDataSingleton *this,
        struct DISPLAYSETTINGEVENTARGS *a2,
        int *a3)
{
  unsigned int v5; // r15d
  char v6; // si
  __int64 v7; // rcx
  int v8; // ebx
  int v9; // eax
  CDisplayDataSingleton *v10; // rcx
  int v12; // [rsp+58h] [rbp+38h] BYREF
  unsigned int *v13; // [rsp+60h] [rbp+40h] BYREF

  v5 = 0;
  v6 = 1;
  *a3 = 1;
  if ( (*((_BYTE *)a2 + 4) & 1) != 0 )
  {
    LocalFree(*((HLOCAL *)this + 42));
    *((_QWORD *)this + 42) = 0LL;
    *((_DWORD *)this + 86) = 0;
    if ( *((_BYTE *)this + 324) )
      *((_BYTE *)this + 324) = 0;
    if ( *((_BYTE *)this + 275) )
    {
      v7 = *((_QWORD *)this + 31);
      *((_BYTE *)this + 275) = 0;
      *((_BYTE *)this + 324) = 1;
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 72LL))(v7) != *((_DWORD *)this + 82)
        || (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 31) + 80LL))(*((_QWORD *)this + 31)) )
      {
        v6 = 0;
      }
      *((_BYTE *)this + 323) = v6;
      LOBYTE(v12) = v6 == 0;
      DisplaySettingsTelemetry::CDisplaySettingsTelemetry::DetectMonitorsResult<bool>((__int64)&v12);
      v12 = 17;
      v13 = (unsigned int *)&v12;
      SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
        (__int64)this,
        &v13);
    }
    else
    {
      *((_BYTE *)this + 323) = 0;
    }
    *(_WORD *)((char *)this + 273) = 0;
    v13 = (unsigned int *)&v12;
    v12 = 10;
    SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
      (__int64)this,
      &v13);
    v12 = 0;
    goto LABEL_30;
  }
  if ( (*((_DWORD *)a2 + 1) & 0xFF02) == 0 )
  {
    v5 = -2147467263;
    *a3 = 0;
    return v5;
  }
  if ( (*((_DWORD *)a2 + 1) & 0x9002) != 0 )
  {
    LocalFree(*((HLOCAL *)this + 42));
    *((_QWORD *)this + 42) = 0LL;
    *((_DWORD *)this + 86) = 0;
    v8 = *((_DWORD *)this + 65);
    CDisplayDataSingleton::EnsureSelectedViewIsValid(this);
    if ( v8 != *((_DWORD *)this + 65) )
    {
      v12 = 2;
      v13 = (unsigned int *)&v12;
      SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
        (__int64)this,
        &v13);
    }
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
LABEL_27:
        v12 = 7;
        goto LABEL_28;
      }
      v12 = 1;
    }
    goto LABEL_25;
  }
  if ( (v9 & 0x2100) == 0 )
  {
    v12 = 2;
    v10 = this;
    v13 = (unsigned int *)&v12;
    if ( (v9 & 0x8000) != 0 )
    {
LABEL_26:
      SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
        (__int64)v10,
        &v13);
      goto LABEL_27;
    }
    SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
      (__int64)this,
      &v13);
    v12 = 8;
    v13 = (unsigned int *)&v12;
    SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
      (__int64)this,
      &v13);
    v12 = 6;
LABEL_25:
    v10 = this;
    v13 = (unsigned int *)&v12;
    goto LABEL_26;
  }
  if ( (v9 & 0x100) != 0 )
  {
    v12 = 3;
LABEL_28:
    v13 = (unsigned int *)&v12;
    SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
      (__int64)this,
      &v13);
  }
  *((_BYTE *)this + 273) = 1;
  v12 = 11;
LABEL_30:
  v13 = (unsigned int *)&v12;
  SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
    (__int64)this,
    &v13);
  return v5;
}
