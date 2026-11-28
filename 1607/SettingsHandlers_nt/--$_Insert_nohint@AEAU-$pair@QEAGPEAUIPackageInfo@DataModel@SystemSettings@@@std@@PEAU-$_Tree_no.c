/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@1@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@1@@Z @ 0x180082684
 * Callers:
 *     ??$insert@U?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@1@@Z @ 0x18008280C (--$insert@U-$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@1@AEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@1@1@Z @ 0x180088304 (--$_Insert_at@AEAU-$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAU-$_Tree_no.c)
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBHV?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@@std@@PEAX@2@PEAU32@@Z @ 0x1801C4984 (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBHV-$vector@UColorProfileInfo@DisplayColorPro.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::_Insert_nohint<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *> &,std::_Tree_node<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>,void *> *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char **a4,
        void *a5)
{
  __int64 v6; // rdi
  int v7; // esi
  _QWORD *v8; // r11
  _QWORD *v9; // r9
  char *v10; // rcx
  int v11; // r8d
  char v12; // r8
  __int64 *v13; // rax
  __int64 v14; // rbx
  __int64 result; // rax
  __int64 i; // rax
  char *v17; // rax
  signed __int64 v18; // r10
  int v19; // edx
  int v20; // ecx
  char v21; // [rsp+50h] [rbp+8h] BYREF

  v6 = a2;
  v7 = a1;
  try
  {
    v8 = *(_QWORD **)a1;
    v13 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
    v9 = *(_QWORD **)a1;
    v12 = 1;
    while ( !*((_BYTE *)v13 + 25) )
    {
      v9 = v13;
      v10 = *a4;
      do
      {
        v11 = *(unsigned __int16 *)&v10[v13[4] - (_QWORD)*a4];
        a2 = (unsigned int)*(unsigned __int16 *)v10 - v11;
        if ( (_DWORD)a2 )
          break;
        v10 += 2;
      }
      while ( v11 );
      if ( (int)a2 >= 0 )
      {
        v12 = 0;
        v13 = (__int64 *)v13[2];
      }
      else
      {
        v12 = 1;
        v13 = (__int64 *)*v13;
      }
    }
    v14 = (__int64)v9;
    if ( v12 )
    {
      if ( v9 == (_QWORD *)*v8 )
      {
        *(_QWORD *)v6 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_at<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
                                     v7,
                                     (unsigned int)&v21,
                                     1,
                                     (_DWORD)v9);
        *(_BYTE *)(v6 + 8) = 1;
        return v6;
      }
      if ( *((_BYTE *)v9 + 25) )
      {
        v14 = v9[2];
      }
      else if ( *(_BYTE *)(*v9 + 25LL) )
      {
        for ( i = v9[1]; !*(_BYTE *)(i + 25) && v14 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
          v14 = i;
        if ( !*(_BYTE *)(v14 + 25) )
          v14 = i;
      }
      else
      {
        v14 = std::_Tree_val<std::_Tree_simple_types<std::pair<int const,std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>>>>::_Max(
                *v9,
                a2);
      }
    }
    v17 = *(char **)(v14 + 32);
    v18 = *a4 - v17;
    do
    {
      v19 = *(unsigned __int16 *)&v17[v18];
      v20 = *(unsigned __int16 *)v17 - v19;
      if ( v20 )
        break;
      v17 += 2;
    }
    while ( v19 );
    if ( v20 >= 0 )
    {
      operator delete(a5);
      *(_QWORD *)v6 = v14;
      *(_BYTE *)(v6 + 8) = 0;
    }
    else
    {
      *(_QWORD *)v6 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_at<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
                                   v7,
                                   (unsigned int)&v21,
                                   v12,
                                   (_DWORD)v9);
      *(_BYTE *)(v6 + 8) = 1;
    }
    result = v6;
  }
  catch ( ... )
  {
    operator delete(a5);
    throw;
  }
  return result;
}
