/*
 * XREFs of ?ClearMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A6D98
 * Callers:
 *     ?CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800A6FEC (-CreatePackageMaps@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?OnSingletonDeinit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1800A79C0 (-OnSingletonDeinit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18009B140 (-clear@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@D.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::ClearMaps(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  __int64 **v2; // rsi
  __int64 *v3; // rbx
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 *i; // rax
  __int64 *v8; // rbx
  void *v9; // rcx
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 *j; // rax

  if ( *((_QWORD *)this + 24) )
  {
    v2 = (__int64 **)((char *)this + 184);
    v3 = (__int64 *)**((_QWORD **)this + 23);
    while ( v3 != *v2 )
    {
      v4 = (void *)v3[4];
      if ( v4 )
        operator delete[](v4);
      v5 = v3[5];
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      if ( !*((_BYTE *)v3 + 25) )
      {
        v6 = (__int64 *)v3[2];
        if ( *((_BYTE *)v6 + 25) )
        {
          for ( i = (__int64 *)v3[1]; !*((_BYTE *)i + 25) && v3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v3 = i;
          v3 = i;
        }
        else
        {
          do
          {
            v3 = v6;
            v6 = (__int64 *)*v6;
          }
          while ( !*((_BYTE *)v6 + 25) );
        }
      }
    }
    std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::clear(v2);
  }
  if ( *((_QWORD *)this + 22) )
  {
    v8 = (__int64 *)**((_QWORD **)this + 21);
    while ( v8 != *((__int64 **)this + 21) )
    {
      v9 = (void *)v8[4];
      if ( v9 )
        operator delete[](v9);
      v10 = v8[5];
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      if ( !*((_BYTE *)v8 + 25) )
      {
        v11 = (__int64 *)v8[2];
        if ( *((_BYTE *)v11 + 25) )
        {
          for ( j = (__int64 *)v8[1]; !*((_BYTE *)j + 25) && v8 == (__int64 *)j[2]; j = (__int64 *)j[1] )
            v8 = j;
          v8 = j;
        }
        else
        {
          do
          {
            v8 = v11;
            v11 = (__int64 *)*v11;
          }
          while ( !*((_BYTE *)v11 + 25) );
        }
      }
    }
    std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::clear((_QWORD *)this + 21);
  }
  return 0LL;
}
