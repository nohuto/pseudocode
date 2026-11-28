/*
 * XREFs of ?ClearMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x180096344
 * Callers:
 *     ?CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1800968CC (-CreatePackageMaps@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?OnSingletonDeinit@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1800976A0 (-OnSingletonDeinit@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@MEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18009B140 (-clear@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@D.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::ClearMaps(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this)
{
  __int64 **v1; // rdi
  __int64 *v2; // rbx
  void *v3; // rcx
  __int64 v4; // rcx
  __int64 *v5; // rax
  __int64 *i; // rax

  if ( *((_QWORD *)this + 24) )
  {
    v1 = (__int64 **)((char *)this + 184);
    v2 = (__int64 *)**((_QWORD **)this + 23);
    while ( v2 != *v1 )
    {
      v3 = (void *)v2[4];
      if ( v3 )
        operator delete[](v3);
      v4 = v2[5];
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      if ( !*((_BYTE *)v2 + 25) )
      {
        v5 = (__int64 *)v2[2];
        if ( *((_BYTE *)v5 + 25) )
        {
          for ( i = (__int64 *)v2[1]; !*((_BYTE *)i + 25) && v2 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v2 = i;
          v2 = i;
        }
        else
        {
          do
          {
            v2 = v5;
            v5 = (__int64 *)*v5;
          }
          while ( !*((_BYTE *)v5 + 25) );
        }
      }
    }
    std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::clear(v1);
  }
  return 0LL;
}
