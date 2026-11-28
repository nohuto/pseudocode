/*
 * XREFs of ??$_Insert_hint@AEAU?$pair@QEAGPEAG@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAG@std@@@std@@@std@@@1@AEAU?$pair@QEAGPEAG@1@PEAU?$_Tree_node@U?$pair@QEAGPEAG@std@@PEAX@1@@Z @ 0x1800885DC
 * Callers:
 *     ??A?$map@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAG@std@@@std@@@std@@QEAAAEAPEAGAEBQEAG@Z @ 0x180089AF8 (--A-$map@PEAGPEAGUbyLPWSTRKey@DataModel@SystemSettings@@V-$allocator@U-$pair@QEAGPEAG@std@@@std@.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@1@AEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@1@1@Z @ 0x180088304 (--$_Insert_at@AEAU-$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAU-$_Tree_no.c)
 *     ??$_Insert_nohint@AEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@PEAGPEAUIPackage@StateRepository@Internal@Windows@@UbyLPWSTRKey@DataModel@SystemSettings@@V?$allocator@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@1@PEAU?$_Tree_node@U?$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAX@1@@Z @ 0x180088C28 (--$_Insert_nohint@AEAU-$pair@QEAGPEAUIPackage@StateRepository@Internal@Windows@@@std@@PEAU-$_Tre.c)
 */

// Hidden C++ exception states: #try_helpers=1
_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned short *,unsigned short *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,unsigned short *>>,0>>::_Insert_hint<std::pair<unsigned short * const,unsigned short *> &,std::_Tree_node<std::pair<unsigned short * const,unsigned short *>,void *> *>(
        __int64 *a1,
        _QWORD *a2,
        signed __int64 a3,
        char **a4,
        _QWORD *a5)
{
  _QWORD *v9; // rcx
  unsigned __int16 *v10; // rax
  __int64 v11; // rdx
  int v12; // r9d
  int v13; // ecx
  _QWORD *v14; // r9
  char *v15; // rax
  int v16; // edx
  int v17; // ecx
  char *v18; // rsi
  unsigned __int16 *v19; // rax
  __int64 v20; // r9
  int v21; // r11d
  int v22; // edx
  signed __int64 v23; // rax
  _QWORD *v24; // r9
  __int64 j; // rax
  signed __int64 i; // rdx
  char *v27; // rax
  signed __int64 v28; // rdi
  int v29; // r11d
  int v30; // edx
  char *v31; // rax
  signed __int64 v32; // r11
  int v33; // r9d
  int v34; // edx
  _QWORD *v35; // r9
  __int64 *v36; // rax
  __int64 k; // rax
  __int64 v38; // rdx
  int v39; // ecx
  int v40; // eax
  __int64 v41; // [rsp+20h] [rbp-48h]
  char v42; // [rsp+38h] [rbp-30h] BYREF

  if ( !a1[1] )
  {
    std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_at<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
      a1,
      a2,
      1,
      (_QWORD *)*a1,
      v41,
      a5);
    return a2;
  }
  v9 = (_QWORD *)*a1;
  if ( a3 == *v9 )
  {
    v10 = (unsigned __int16 *)*a4;
    v11 = *(_QWORD *)(a3 + 32) - (_QWORD)*a4;
    do
    {
      v12 = *(unsigned __int16 *)((char *)v10 + v11);
      v13 = *v10 - v12;
      if ( v13 )
        break;
      ++v10;
    }
    while ( v12 );
    if ( v13 < 0 )
    {
      std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_at<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
        a1,
        a2,
        1,
        (_QWORD *)a3,
        v41,
        a5);
      return a2;
    }
    goto LABEL_62;
  }
  if ( (_QWORD *)a3 == v9 )
  {
    v14 = (_QWORD *)v9[2];
    v15 = (char *)v14[4];
    a3 = *a4 - v15;
    do
    {
      v16 = *(unsigned __int16 *)&v15[a3];
      v17 = *(unsigned __int16 *)v15 - v16;
      if ( v17 )
        break;
      v15 += 2;
    }
    while ( v16 );
    if ( v17 < 0 )
    {
      std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_at<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
        a1,
        a2,
        0,
        v14,
        v41,
        a5);
      return a2;
    }
    goto LABEL_62;
  }
  v18 = *a4;
  v19 = (unsigned __int16 *)*a4;
  v20 = *(_QWORD *)(a3 + 32) - (_QWORD)*a4;
  do
  {
    v21 = *(unsigned __int16 *)((char *)v19 + v20);
    v22 = *v19 - v21;
    if ( v22 )
      break;
    ++v19;
  }
  while ( v21 );
  if ( v22 >= 0 )
    goto LABEL_40;
  v23 = a3;
  if ( *(_BYTE *)(a3 + 25) )
  {
    v24 = *(_QWORD **)(a3 + 16);
  }
  else
  {
    v24 = *(_QWORD **)a3;
    if ( *(_BYTE *)(*(_QWORD *)a3 + 25LL) )
    {
      for ( i = *(_QWORD *)(a3 + 8); !*(_BYTE *)(i + 25) && v23 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
        v23 = i;
      v24 = (_QWORD *)v23;
      if ( !*(_BYTE *)(v23 + 25) )
        v24 = (_QWORD *)i;
    }
    else
    {
      for ( j = v24[2]; !*(_BYTE *)(j + 25); j = *(_QWORD *)(j + 16) )
        v24 = (_QWORD *)j;
    }
  }
  v27 = (char *)v24[4];
  v28 = v18 - v27;
  do
  {
    v29 = *(unsigned __int16 *)&v27[v28];
    v30 = *(unsigned __int16 *)v27 - v29;
    if ( v30 )
      break;
    v27 += 2;
  }
  while ( v29 );
  if ( v30 >= 0 )
  {
LABEL_40:
    v31 = *(char **)(a3 + 32);
    v32 = v18 - v31;
    do
    {
      v33 = *(unsigned __int16 *)&v31[v32];
      v34 = *(unsigned __int16 *)v31 - v33;
      if ( v34 )
        break;
      v31 += 2;
    }
    while ( v33 );
    if ( v34 >= 0 )
      goto LABEL_62;
    v35 = (_QWORD *)a3;
    if ( !*(_BYTE *)(a3 + 25) )
    {
      v36 = *(__int64 **)(a3 + 16);
      if ( *((_BYTE *)v36 + 25) )
      {
        for ( k = *(_QWORD *)(a3 + 8); !*(_BYTE *)(k + 25) && v35 == *(_QWORD **)(k + 16); k = *(_QWORD *)(k + 8) )
          v35 = (_QWORD *)k;
        v35 = (_QWORD *)k;
      }
      else
      {
        do
        {
          v35 = v36;
          v36 = (__int64 *)*v36;
        }
        while ( !*((_BYTE *)v36 + 25) );
      }
    }
    if ( v35 != v9 )
    {
      v38 = v35[4] - (_QWORD)v18;
      do
      {
        v39 = *(unsigned __int16 *)&v18[v38];
        v40 = *(unsigned __int16 *)v18 - v39;
        if ( v40 )
          break;
        v18 += 2;
      }
      while ( v39 );
      if ( v40 >= 0 )
      {
LABEL_62:
        *a2 = *(_QWORD *)std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_nohint<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
                           (_DWORD)a1,
                           (unsigned int)&v42,
                           a3,
                           (_DWORD)a4,
                           (__int64)a5);
        return a2;
      }
    }
    if ( *(_BYTE *)(*(_QWORD *)(a3 + 16) + 25LL) )
      std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_at<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
        a1,
        a2,
        0,
        (_QWORD *)a3,
        v41,
        a5);
    else
      std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_at<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
        a1,
        a2,
        1,
        v35,
        v41,
        a5);
    return a2;
  }
  else
  {
    if ( *(_BYTE *)(v24[2] + 25LL) )
      std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_at<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
        a1,
        a2,
        0,
        v24,
        v41,
        a5);
    else
      std::_Tree<std::_Tmap_traits<unsigned short *,Windows::Internal::StateRepository::IPackage *,SystemSettings::DataModel::byLPWSTRKey,std::allocator<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>>,0>>::_Insert_at<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *> &,std::_Tree_node<std::pair<unsigned short * const,Windows::Internal::StateRepository::IPackage *>,void *> *>(
        a1,
        a2,
        1,
        (_QWORD *)a3,
        v41,
        a5);
    return a2;
  }
}
