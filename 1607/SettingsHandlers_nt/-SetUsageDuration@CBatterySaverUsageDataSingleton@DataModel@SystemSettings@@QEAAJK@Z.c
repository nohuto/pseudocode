/*
 * XREFs of ?SetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z @ 0x18008E618
 * Callers:
 *     ?DoGenericAsyncWork@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAAXXZ @ 0x18008AF50 (-DoGenericAsyncWork@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18004EA0C (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ??$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@?$CSingletonHelper@I@DataModel@SystemSettings@@AEAAXAEBV_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@Z @ 0x18006E7E4 (--$_Notify@V_lambda_de0e273a74f98b7aa6c91175eefcdf0c_@@@-$CSingletonHelper@I@DataModel@SystemSet.c)
 *     ?UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJKK@Z @ 0x18008EE54 (-UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJKK@Z.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18008F7A0 (-clear@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@D.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::SetUsageDuration(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        int a2)
{
  __int64 result; // rax
  unsigned int v5; // ebx
  __int64 *v6; // rbx
  void *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 *v10; // rax
  __int64 *i; // rax
  int v12; // [rsp+40h] [rbp+18h] BYREF
  unsigned int *v13; // [rsp+48h] [rbp+20h] BYREF

  result = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::GetInitResult((__int64)this);
  v5 = result;
  if ( (int)result >= 0 )
  {
    if ( a2 == *((_DWORD *)this + 71) )
      return v5;
    *((_DWORD *)this + 71) = a2;
    v6 = (__int64 *)**((_QWORD **)this + 29);
    while ( v6 != *((__int64 **)this + 29) )
    {
      v7 = (void *)v6[4];
      if ( v7 )
        operator delete[](v7);
      v8 = v6[5];
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      v9 = v6[6];
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      if ( !*((_BYTE *)v6 + 25) )
      {
        v10 = (__int64 *)v6[2];
        if ( *((_BYTE *)v10 + 25) )
        {
          for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v6 = i;
          v6 = i;
        }
        else
        {
          do
          {
            v6 = v10;
            v10 = (__int64 *)*v10;
          }
          while ( !*((_BYTE *)v10 + 25) );
        }
      }
    }
    std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::clear((char *)this + 232);
    result = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::UpdateQuery(
               this,
               *((_DWORD *)this + 71),
               *((_DWORD *)this + 72));
    v5 = result;
    if ( (int)result >= 0 )
    {
      v12 = 7;
      v13 = (unsigned int *)&v12;
      SystemSettings::DataModel::CSingletonHelper<unsigned int>::_Notify<_lambda_de0e273a74f98b7aa6c91175eefcdf0c_>(
        (__int64)this,
        &v13);
      return v5;
    }
  }
  return result;
}
