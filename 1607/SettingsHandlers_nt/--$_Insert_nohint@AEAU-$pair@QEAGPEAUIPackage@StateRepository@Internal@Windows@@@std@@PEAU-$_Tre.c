/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@1@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@1@@Z @ 0x180088C28
 * Callers:
 *     ??$_Insert_hint@AEAU?$pair@QEAGPEAG@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@1@AEAU?$pair@QEAGPEAG@1@PEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@1@@Z @ 0x1800885DC (--$_Insert_hint@AEAU-$pair@QEAGPEAG@std@@PEAU-$_Tree_node@U-$pair@QEAGPEAG@std@@PEAX@2@@-$_Tree@.c)
 *     ??$insert@U?$pair@PEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAGPEAUIPackage@StateRepository@Internal@Windows@@@1@@Z @ 0x180088F3C (--$insert@U-$pair@PEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@-$_Tree@V-$_Tmap_tra.c)
 *     ?getDeviceVolumes@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x18008FD64 (-getDeviceVolumes@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@1@AEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@1@1@Z @ 0x180088304 (--$_Insert_at@AEAU-$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAU-$_Tree_no.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_nohint<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        char **a4,
        _QWORD *a5)
{
  _QWORD *v8; // r11
  __int64 v9; // r9
  char *v10; // rcx
  int v11; // r8d
  int v12; // edx
  char v13; // r8
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 result; // rax
  __int64 v17; // rax
  __int64 i; // rax
  char *v19; // rax
  signed __int64 v20; // r10
  int v21; // edx
  int v22; // ecx
  __int64 v23; // [rsp+20h] [rbp-28h]
  __int64 v24; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    v8 = (_QWORD *)*a1;
    v14 = *(_QWORD *)(*a1 + 8);
    v9 = *a1;
    v13 = 1;
    while ( !*(_BYTE *)(v14 + 25) )
    {
      v9 = v14;
      v10 = *a4;
      do
      {
        v11 = *(unsigned __int16 *)&v10[*(_QWORD *)(v14 + 32) - (_QWORD)*a4];
        v12 = *(unsigned __int16 *)v10 - v11;
        if ( v12 )
          break;
        v10 += 2;
      }
      while ( v11 );
      if ( v12 >= 0 )
      {
        v13 = 0;
        v14 = *(_QWORD *)(v14 + 16);
      }
      else
      {
        v13 = 1;
        v14 = *(_QWORD *)v14;
      }
    }
    v15 = v9;
    if ( v13 )
    {
      if ( v9 == *v8 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_at<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
                           a1,
                           &v24,
                           1,
                           (_QWORD *)v9,
                           v23,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v9 + 25) )
      {
        v15 = *(_QWORD *)(v9 + 16);
      }
      else
      {
        v17 = *(_QWORD *)v9;
        if ( *(_BYTE *)(*(_QWORD *)v9 + 25LL) )
        {
          for ( i = *(_QWORD *)(v9 + 8); !*(_BYTE *)(i + 25) && v15 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
            v15 = i;
          if ( !*(_BYTE *)(v15 + 25) )
            v15 = i;
        }
        else
        {
          do
          {
            v15 = v17;
            v17 = *(_QWORD *)(v17 + 16);
          }
          while ( !*(_BYTE *)(v17 + 25) );
        }
      }
    }
    v19 = *(char **)(v15 + 32);
    v20 = *a4 - v19;
    do
    {
      v21 = *(unsigned __int16 *)&v19[v20];
      v22 = *(unsigned __int16 *)v19 - v21;
      if ( v22 )
        break;
      v19 += 2;
    }
    while ( v21 );
    if ( v22 >= 0 )
    {
      operator delete(a5);
      *(_QWORD *)a2 = v15;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_at<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
                         a1,
                         &v24,
                         v13,
                         (_QWORD *)v9,
                         v23,
                         a5);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    operator delete(a5);
    throw;
  }
  return result;
}
