/*
 * XREFs of ?OnSingletonDeinit@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1800A0FB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ @ 0x18009B140 (-clear@-$_Tree@V-$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@D.c)
 */

void __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this)
{
  __int64 **v1; // rdi
  __int64 *v3; // rbx
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 *v6; // rax
  __int64 *i; // rax
  __int64 *v8; // rbx
  void *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 *v12; // rax
  __int64 *j; // rax
  __int64 *v14; // rbx
  void *v15; // rcx
  void *v16; // rcx
  __int64 *v17; // rax
  __int64 *k; // rax
  __int64 *v19; // rbx
  void *v20; // rcx
  __int64 v21; // rcx
  __int64 *v22; // rax
  __int64 *m; // rax

  v1 = (__int64 **)((char *)this + 216);
  v3 = (__int64 *)**((_QWORD **)this + 27);
  while ( v3 != *v1 )
  {
    v4 = (void *)v3[4];
    if ( v4 )
      operator delete[](v4);
    v5 = v3[5];
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      v3[5] = 0LL;
    }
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
  std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::clear(v1);
  v8 = (__int64 *)**((_QWORD **)this + 29);
  while ( v8 != *((__int64 **)this + 29) )
  {
    v9 = (void *)v8[4];
    if ( v9 )
      operator delete[](v9);
    v10 = v8[5];
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    v11 = v8[6];
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    if ( !*((_BYTE *)v8 + 25) )
    {
      v12 = (__int64 *)v8[2];
      if ( *((_BYTE *)v12 + 25) )
      {
        for ( j = (__int64 *)v8[1]; !*((_BYTE *)j + 25) && v8 == (__int64 *)j[2]; j = (__int64 *)j[1] )
          v8 = j;
        v8 = j;
      }
      else
      {
        do
        {
          v8 = v12;
          v12 = (__int64 *)*v12;
        }
        while ( !*((_BYTE *)v12 + 25) );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::clear((_QWORD *)this + 29);
  v14 = (__int64 *)**((_QWORD **)this + 33);
  while ( v14 != *((__int64 **)this + 33) )
  {
    v15 = (void *)v14[4];
    if ( v15 )
      operator delete[](v15);
    v16 = (void *)v14[5];
    if ( v16 )
      operator delete[](v16);
    if ( !*((_BYTE *)v14 + 25) )
    {
      v17 = (__int64 *)v14[2];
      if ( *((_BYTE *)v17 + 25) )
      {
        for ( k = (__int64 *)v14[1]; !*((_BYTE *)k + 25) && v14 == (__int64 *)k[2]; k = (__int64 *)k[1] )
          v14 = k;
        v14 = k;
      }
      else
      {
        do
        {
          v14 = v17;
          v17 = (__int64 *)*v17;
        }
        while ( !*((_BYTE *)v17 + 25) );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::clear((_QWORD *)this + 33);
  v19 = (__int64 *)**((_QWORD **)this + 31);
  while ( v19 != *((__int64 **)this + 31) )
  {
    v20 = (void *)v19[4];
    if ( v20 )
      operator delete[](v20);
    v21 = v19[5];
    if ( v21 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    if ( !*((_BYTE *)v19 + 25) )
    {
      v22 = (__int64 *)v19[2];
      if ( *((_BYTE *)v22 + 25) )
      {
        for ( m = (__int64 *)v19[1]; !*((_BYTE *)m + 25) && v19 == (__int64 *)m[2]; m = (__int64 *)m[1] )
          v19 = m;
        v19 = m;
      }
      else
      {
        do
        {
          v19 = v22;
          v22 = (__int64 *)*v22;
        }
        while ( !*((_BYTE *)v22 + 25) );
      }
    }
  }
  std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::clear((_QWORD *)this + 31);
}
