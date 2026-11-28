/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@1@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@PEAX@1@@Z @ 0x180045ECC
 * Callers:
 *     ??$insert@U?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@UbyLPWSTRKey@23@V?$allocator@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@1@@Z @ 0x18004D734 (--$insert@U-$pair@PEAGPEAUIPackageInfo@DataModel@SystemSettings@@@std@@@-$_Tree@V-$_Tmap_traits@.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@1@AEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@1@1@Z @ 0x18004CB34 (--$_Insert_at@AEAU-$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAU-$_Tree_no.c)
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@PEAU32@@Z @ 0x180060160 (-_Max@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAGPEAUIPackage@StateRepository@Internal@Window.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned short *,SystemSettings::DataModel::IPackageInfo *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>>,0>>::_Insert_nohint<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *> &,std::_Tree_node<std::pair<unsigned short * const,SystemSettings::DataModel::IPackageInfo *>,void *> *>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char **a4,
        void *a5)
{
  int v7; // esi
  _QWORD *v8; // r11
  _QWORD *v9; // r9
  char *v10; // rcx
  int v11; // r8d
  int v12; // edx
  char v13; // r8
  __int64 *v14; // rax
  __int64 v15; // rbx
  __int64 result; // rax
  __int64 i; // rax
  char *v18; // rax
  signed __int64 v19; // r10
  int v20; // edx
  int v21; // ecx
  char v22; // [rsp+50h] [rbp+8h] BYREF

  v7 = a1;
  try
  {
    v8 = *(_QWORD **)a1;
    v14 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
    v9 = *(_QWORD **)a1;
    v13 = 1;
    while ( !*((_BYTE *)v14 + 25) )
    {
      v9 = v14;
      v10 = *a4;
      do
      {
        v11 = *(unsigned __int16 *)&v10[v14[4] - (_QWORD)*a4];
        v12 = *(unsigned __int16 *)v10 - v11;
        if ( v12 )
          break;
        v10 += 2;
      }
      while ( v11 );
      if ( v12 >= 0 )
      {
        v13 = 0;
        v14 = (__int64 *)v14[2];
      }
      else
      {
        v13 = 1;
        v14 = (__int64 *)*v14;
      }
    }
    v15 = (__int64)v9;
    if ( v13 )
    {
      if ( v9 == (_QWORD *)*v8 )
      {
        *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_at<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
                                     v7,
                                     (unsigned int)&v22,
                                     1,
                                     (_DWORD)v9);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *((_BYTE *)v9 + 25) )
      {
        v15 = v9[2];
      }
      else if ( *(_BYTE *)(*v9 + 25LL) )
      {
        for ( i = v9[1]; !*(_BYTE *)(i + 25) && v15 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
          v15 = i;
        if ( !*(_BYTE *)(v15 + 25) )
          v15 = i;
      }
      else
      {
        v15 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>>::_Max(*v9);
      }
    }
    v18 = *(char **)(v15 + 32);
    v19 = *a4 - v18;
    do
    {
      v20 = *(unsigned __int16 *)&v18[v19];
      v21 = *(unsigned __int16 *)v18 - v20;
      if ( v21 )
        break;
      v18 += 2;
    }
    while ( v20 );
    if ( v21 >= 0 )
    {
      operator delete(a5);
      *(_QWORD *)a2 = v15;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_at<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
                                   v7,
                                   (unsigned int)&v22,
                                   v13,
                                   (_DWORD)v9);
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
