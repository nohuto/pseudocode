/*
 * XREFs of ?SetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z @ 0x1800A1C94
 * Callers:
 *     ?DoGenericAsyncWork@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAAXXZ @ 0x1800990C0 (-DoGenericAsyncWork@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180053504 (-GetInitResult@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18009B140 (-clear@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@D.c)
 *     ?UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJKK@Z @ 0x1800A231C (-UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJKK@Z.c)
 *     SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___ @ 0x18019A988 (SystemSettings--DataModel--CSingletonHelper_unsigned_long_--_Notify__lambda_5a34b81e268daf27f9c6.c)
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
  int *v13; // [rsp+48h] [rbp+20h] BYREF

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
    std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::clear((_QWORD *)this + 29);
    result = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::UpdateQuery(
               this,
               *((_DWORD *)this + 71),
               *((_DWORD *)this + 72));
    v5 = result;
    if ( (int)result >= 0 )
    {
      v12 = 7;
      v13 = &v12;
      SystemSettings::DataModel::CSingletonHelper_unsigned_long_::_Notify__lambda_5a34b81e268daf27f9c6f76794f6b237___(
        this,
        &v13);
      return v5;
    }
  }
  return result;
}
